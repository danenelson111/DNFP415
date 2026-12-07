// Copyright Epic Games, Inc. All Rights Reserved.

#include "DNFP415GameMode.h"
#include "DNFP415Character.h"
#include "UObject/ConstructorHelpers.h"

ADNFP415GameMode::ADNFP415GameMode()
	: Super()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnClassFinder(TEXT("/Game/FirstPerson/Blueprints/BP_FirstPersonCharacter"));
	DefaultPawnClass = PlayerPawnClassFinder.Class;

}
