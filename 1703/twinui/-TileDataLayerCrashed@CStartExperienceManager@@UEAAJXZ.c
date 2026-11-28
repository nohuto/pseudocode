/*
 * XREFs of ?TileDataLayerCrashed@CStartExperienceManager@@UEAAJXZ @ 0x180261170
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?StartTerminatedDueToTDLCrash@CommonStartTelemetry@@SAXXZ @ 0x180260E3C (-StartTerminatedDueToTDLCrash@CommonStartTelemetry@@SAXXZ.c)
 */

HRESULT __fastcall CStartExperienceManager::TileDataLayerCrashed(CStartExperienceManager *this)
{
  HRESULT LastError; // edi
  HWND v4; // rax
  const char *v5; // r9
  char *v6; // rax
  const char *v7; // r9
  char *v8; // rbx
  unsigned int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int processId; // [rsp+30h] [rbp+8h] BYREF

  LastError = 0;
  if ( !this->m_launchResultEvent.addRemoveLock_.SRWLock_.Value )
    return -2147019873;
  CommonStartTelemetry::StartTerminatedDueToTDLCrash((wil::details::static_lazy<CommonStartTelemetryLogging> *)this);
  v4 = ExperienceManagerUtils::WindowFromViewWrapper((Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->m_launchResultEvent.addRemoveLock_.SRWLock_.Value);
  if ( !GetWindowThreadProcessId(v4, &processId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x10Du,
             "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
             v5);
  v6 = (char *)OpenProcess(1u, 0, processId);
  v8 = v6;
  if ( !v6 )
  {
    v9 = 271;
LABEL_9:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v9,
                  "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
                  v7);
    goto LABEL_10;
  }
  if ( !TerminateProcess(v6, 1u) )
  {
    v9 = 272;
    goto LABEL_9;
  }
LABEL_10:
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
  return LastError;
}
