/*
 * XREFs of ?Hide@CCortanaExperienceManager@@UEAAJXZ @ 0x18004DE30
 * Callers:
 *     ?HideCortana@XamlLauncherState@@UEAAXXZ @ 0x18004F090 (-HideCortana@XamlLauncherState@@UEAAXXZ.c)
 *     ?HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18004F140 (-HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z.c)
 *     ?OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18004F7E0 (-OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience.c)
 *     ?OnCortanaDismissRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18004FE30 (-OnCortanaDismissRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shel.c)
 * Callees:
 *     ??$Start@$$V@CortanaExperienceManager_Hide@CortanaProactiveTelemetry@@SA?AV01@XZ @ 0x18002F424 (--$Start@$$V@CortanaExperienceManager_Hide@CortanaProactiveTelemetry@@SA-AV01@XZ.c)
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18002F71C (-Stop@-$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1CortanaExperienceManager_Hide@CortanaProactiveTelemetry@@QEAA@XZ @ 0x18002F990 (--1CortanaExperienceManager_Hide@CortanaProactiveTelemetry@@QEAA@XZ.c)
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18004B620 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?ReturnForegroundToLockScreenCurtainIfNeeded@CCortanaExperienceManager@@AEAAJXZ @ 0x18004C994 (-ReturnForegroundToLockScreenCurtainIfNeeded@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x18004CB4C (-UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?StartDeferredSuspensionTimer@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F492C (-StartDeferredSuspensionTimer@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::Hide(CCortanaExperienceManager *this)
{
  int v2; // eax
  int started; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-168h]
  __int64 v7[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v6 = -2;
  CortanaProactiveTelemetry::CortanaExperienceManager_Hide::Start<>(v7);
  *((_BYTE *)this + 857) = 0;
  CSingleViewShellExperience::Hide((__int64)this + 448, 1);
  v2 = CCortanaExperienceManager::ReturnForegroundToLockScreenCurtainIfNeeded(this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x282,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v2,
      -2);
  CCortanaExperienceManager::UnregisterGlobalBackButton(this);
  if ( *((_BYTE *)this + 856)
    && (started = CCortanaExperienceManager::StartDeferredSuspensionTimer(this), v4 = started, started < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x289,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)started,
      v6);
  }
  else
  {
    wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
    v4 = 0;
  }
  CortanaProactiveTelemetry::CortanaExperienceManager_Hide::~CortanaExperienceManager_Hide((CortanaProactiveTelemetry::CortanaExperienceManager_Hide *)v7);
  return v4;
}
