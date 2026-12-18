// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "FPSCharacter.h"

#ifdef FPS_FPSCharacter_generated_h
#error "FPSCharacter.generated.h already included, missing '#pragma once' in FPSCharacter.h"
#endif
#define FPS_FPSCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AFPSCharacter ************************************************************
#define FID_Users_ktc_Documents_kinnyou_1_2gennannriaruteisyutusuruyatu_FPS_Source_FPS_FPSCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDoJumpEnd); \
	DECLARE_FUNCTION(execDoJumpStart); \
	DECLARE_FUNCTION(execDoLook); \
	DECLARE_FUNCTION(execDoMove);


struct Z_Construct_UClass_AFPSCharacter_Statics;
FPS_API UClass* Z_Construct_UClass_AFPSCharacter_NoRegister();

#define FID_Users_ktc_Documents_kinnyou_1_2gennannriaruteisyutusuruyatu_FPS_Source_FPS_FPSCharacter_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAFPSCharacter(); \
	friend struct ::Z_Construct_UClass_AFPSCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend FPS_API UClass* ::Z_Construct_UClass_AFPSCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(AFPSCharacter, ACharacter, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/FPS"), Z_Construct_UClass_AFPSCharacter_NoRegister) \
	DECLARE_SERIALIZER(AFPSCharacter)


#define FID_Users_ktc_Documents_kinnyou_1_2gennannriaruteisyutusuruyatu_FPS_Source_FPS_FPSCharacter_h_24_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AFPSCharacter(AFPSCharacter&&) = delete; \
	AFPSCharacter(const AFPSCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AFPSCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AFPSCharacter); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(AFPSCharacter) \
	NO_API virtual ~AFPSCharacter();


#define FID_Users_ktc_Documents_kinnyou_1_2gennannriaruteisyutusuruyatu_FPS_Source_FPS_FPSCharacter_h_21_PROLOG
#define FID_Users_ktc_Documents_kinnyou_1_2gennannriaruteisyutusuruyatu_FPS_Source_FPS_FPSCharacter_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_ktc_Documents_kinnyou_1_2gennannriaruteisyutusuruyatu_FPS_Source_FPS_FPSCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_ktc_Documents_kinnyou_1_2gennannriaruteisyutusuruyatu_FPS_Source_FPS_FPSCharacter_h_24_INCLASS_NO_PURE_DECLS \
	FID_Users_ktc_Documents_kinnyou_1_2gennannriaruteisyutusuruyatu_FPS_Source_FPS_FPSCharacter_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AFPSCharacter;

// ********** End Class AFPSCharacter **************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_ktc_Documents_kinnyou_1_2gennannriaruteisyutusuruyatu_FPS_Source_FPS_FPSCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
