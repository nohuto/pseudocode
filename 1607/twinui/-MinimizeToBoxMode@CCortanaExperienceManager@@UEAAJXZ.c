/*
 * XREFs of ?MinimizeToBoxMode@CCortanaExperienceManager@@UEAAJXZ @ 0x18035C220
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18002F71C (-Stop@-$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?ReturnForegroundToLockScreenCurtainIfNeeded@CCortanaExperienceManager@@AEAAJXZ @ 0x18004C994 (-ReturnForegroundToLockScreenCurtainIfNeeded@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x18004CB4C (-UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?Relaunch@CCortanaExperienceManager@@AEAAJW4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004CF40 (-Relaunch@CCortanaExperienceManager@@AEAAJW4CortanaAppTransitionType@Experience@Shell@Internal@W.c)
 *     ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800F51C4 (-SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetZBand@CCortanaExperienceManager@@AEAAJW4ZBID@@@Z @ 0x1800F59CC (-SetZBand@CCortanaExperienceManager@@AEAAJW4ZBID@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$Start@$$V@CortanaExperienceManager_Dismiss@CortanaProactiveTelemetry@@SA?AV01@XZ @ 0x18035B44C (--$Start@$$V@CortanaExperienceManager_Dismiss@CortanaProactiveTelemetry@@SA-AV01@XZ.c)
 *     ??1CortanaExperienceManager_Dismiss@CortanaProactiveTelemetry@@QEAA@XZ @ 0x18035BA48 (--1CortanaExperienceManager_Dismiss@CortanaProactiveTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCortanaExperienceManager::MinimizeToBoxMode(CCortanaExperienceManager *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  unsigned int v5; // edi
  int v6; // eax
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-180h] BYREF
  HSTRING v9; // [rsp+40h] [rbp-168h]
  __int64 v10[40]; // [rsp+50h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  CortanaProactiveTelemetry::CortanaExperienceManager_Dismiss::Start<>((CortanaProactiveTelemetry::CortanaExperienceManager_Dismiss *)v10);
  *(_WORD *)((char *)this + 849) = 256;
  v2 = CCortanaExperienceManager::ReturnForegroundToLockScreenCurtainIfNeeded(this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x298,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  v3 = CCortanaExperienceManager::SetZBand((__int64)this, 13);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x29A,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  CCortanaExperienceManager::UnregisterGlobalBackButton(this);
  v9 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"StartMode=QFSearchBox&QuerySource=StartLightDismiss",
    0x34u,
    0x33u);
  v4 = CCortanaExperienceManager::SetArgs(this, v9);
  v5 = v4;
  v9 = 0LL;
  if ( v4 >= 0 )
  {
    v6 = CCortanaExperienceManager::Relaunch((__int64)this, 0);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2A0,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v10);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29F,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  CortanaProactiveTelemetry::CortanaExperienceManager_Dismiss::~CortanaExperienceManager_Dismiss((CortanaProactiveTelemetry::CortanaExperienceManager_Dismiss *)v10);
  return v5;
}
