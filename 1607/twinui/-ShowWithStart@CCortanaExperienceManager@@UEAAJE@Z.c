/*
 * XREFs of ?ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z @ 0x18004E260
 * Callers:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18004EE80 (-ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLA.c)
 * Callees:
 *     ??$Start@$$V@CortanaExperienceManager_ShowWithStart@CortanaProactiveTelemetry@@SA?AV01@XZ @ 0x18002F394 (--$Start@$$V@CortanaExperienceManager_ShowWithStart@CortanaProactiveTelemetry@@SA-AV01@XZ.c)
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18002F71C (-Stop@-$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1CortanaExperienceManager_ShowWithStart@CortanaProactiveTelemetry@@QEAA@XZ @ 0x18002FA90 (--1CortanaExperienceManager_ShowWithStart@CortanaProactiveTelemetry@@QEAA@XZ.c)
 *     ??$CortanaExperienceManager_CortanaViewState@AEAW4ExperienceViewState@CSingleViewShellExperience@@@CortanaProactiveTelemetry@@SAXAEAW4ExperienceViewState@CSingleViewShellExperience@@@Z @ 0x18003C7A8 (--$CortanaExperienceManager_CortanaViewState@AEAW4ExperienceViewState@CSingleViewShellExperience.c)
 *     ?ShowInternal@CCortanaExperienceManager@@AEAAJW4ShowOptions@CSingleViewShellExperience@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004CDF4 (-ShowInternal@CCortanaExperienceManager@@AEAAJW4ShowOptions@CSingleViewShellExperience@@W4Cortan.c)
 *     ?PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ @ 0x18004E36C (-PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800F51C4 (-SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCortanaExperienceManager::ShowWithStart(CCortanaExperienceManager *this, char a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-180h] BYREF
  HSTRING v9; // [rsp+40h] [rbp-168h]
  __int64 v10[40]; // [rsp+50h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  CortanaProactiveTelemetry::CortanaExperienceManager_ShowWithStart::Start<>(v10);
  CortanaProactiveTelemetry::CortanaExperienceManager_CortanaViewState<enum CSingleViewShellExperience::ExperienceViewState &>((int *)this + 124);
  *((_BYTE *)this + 857) = 0;
  v4 = CCortanaExperienceManager::PositionAlongsideStart(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 588LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      -2);
    goto LABEL_5;
  }
  v9 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"StartMode=QFSearchBox&QuerySource=StartButton",
    0x2Eu,
    0x2Du);
  v4 = CCortanaExperienceManager::SetArgs(this, v9);
  v5 = v4;
  v9 = 0LL;
  if ( v4 < 0 )
  {
    v7 = 589LL;
    goto LABEL_9;
  }
  *((_BYTE *)this + 850) = 1;
  v4 = CCortanaExperienceManager::ShowInternal((__int64)this, a2 == 0 ? 4 : 0, 0);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 597LL;
    goto LABEL_9;
  }
  wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v10);
  v5 = 0;
LABEL_5:
  CortanaProactiveTelemetry::CortanaExperienceManager_ShowWithStart::~CortanaExperienceManager_ShowWithStart((CortanaProactiveTelemetry::CortanaExperienceManager_ShowWithStart *)v10);
  return v5;
}
