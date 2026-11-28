/*
 * XREFs of ?TileDataLayerCrashed@CStartExperienceManager@@UEAAJXZ @ 0x18035F810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18017A1A4 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?StartTerminatedDueToTDLCrash@CommonStartTelemetry@@SAXXZ @ 0x18035F50C (-StartTerminatedDueToTDLCrash@CommonStartTelemetry@@SAXXZ.c)
 */

__int64 __fastcall CStartExperienceManager::TileDataLayerCrashed(CStartExperienceManager *this)
{
  unsigned int LastError; // edi
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v4; // rdx
  HWND v5; // rax
  const char *v6; // r9
  char *v7; // rax
  const char *v8; // r9
  char *v9; // rbx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD dwProcessId; // [rsp+30h] [rbp+8h] BYREF

  LastError = 0;
  if ( !*((_QWORD *)this + 37) )
    return 2147947423LL;
  CommonStartTelemetry::StartTerminatedDueToTDLCrash();
  v5 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 37), v4);
  if ( !GetWindowThreadProcessId(v5, &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x10C,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
             v6);
  v7 = (char *)OpenProcess(1u, 0, dwProcessId);
  v9 = v7;
  if ( !v7 )
  {
    v10 = 270LL;
LABEL_9:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v10,
                  (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
                  v8);
    goto LABEL_10;
  }
  if ( !TerminateProcess(v7, 1u) )
  {
    v10 = 271LL;
    goto LABEL_9;
  }
LABEL_10:
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  return LastError;
}
