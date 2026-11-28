/*
 * XREFs of ?TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z @ 0x180261240
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?Stop@?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180090174 (-Stop@-$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@$$V@TDLPipeClosed@StartMenuExperienceTelemetry@@SA?AV01@XZ @ 0x18025F650 (--$Start@$$V@TDLPipeClosed@StartMenuExperienceTelemetry@@SA-AV01@XZ.c)
 *     ??1TDLPipeClosed@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x18025FF08 (--1TDLPipeClosed@StartMenuExperienceTelemetry@@QEAA@XZ.c)
 *     ?KillingExperienceHost@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ @ 0x18026010C (-KillingExperienceHost@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartExperienceManager::TileDataLayerPipeClosed(
        CStartExperienceManager *this,
        __int64 pid,
        bool *pKillProcess)
{
  int v4; // edi
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *Value; // rcx
  unsigned int LastError; // ebx
  HWND v8; // rax
  HRESULT v9; // edx
  const char *v10; // r9
  bool v11; // al
  unsigned int processId; // [rsp+20h] [rbp-168h] BYREF
  __int64 v14; // [rsp+28h] [rbp-160h]
  StartMenuExperienceTelemetry::TDLPipeClosed activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v14 = -2LL;
  v4 = pid;
  StartMenuExperienceTelemetry::TDLPipeClosed::Start<>(&activity, pid, (bool)pKillProcess);
  Value = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->m_launchResultEvent.addRemoveLock_.SRWLock_.Value;
  LastError = 0;
  if ( Value )
  {
    v8 = ExperienceManagerUtils::WindowFromViewWrapper(Value);
    if ( GetWindowThreadProcessId(v8, &processId) )
    {
      v11 = processId == v4;
      *pKillProcess = processId == v4;
      if ( v11 )
      {
        StartMenuExperienceTelemetry::TDLPipeClosed::KillingExperienceHost(&activity);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 2) != 0 )
          TemplateEventDescriptor(
            Microsoft_Windows_Immersive_ShellHandle,
            &ExperienceManager_ShellExperienceHost_Killed);
      }
      wil::ActivityBase<StartMenuExperienceLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v9);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x11Cu,
                    "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
                    v10);
    }
  }
  else
  {
    LastError = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x117u,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      -2147023728);
  }
  StartMenuExperienceTelemetry::TDLPipeClosed::~TDLPipeClosed(&activity);
  return LastError;
}
