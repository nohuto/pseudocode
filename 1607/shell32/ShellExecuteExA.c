/*
 * XREFs of ShellExecuteExA @ 0x18027DDC0
 * Callers:
 *     ShellExecuteA @ 0x18027DD30 (ShellExecuteA.c)
 * Callees:
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ??1CSEIThunkW@@QEAA@XZ @ 0x18027C6C4 (--1CSEIThunkW@@QEAA@XZ.c)
 *     ?Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z @ 0x18027D408 (-Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z.c)
 */

BOOL __stdcall ShellExecuteExA(SHELLEXECUTEINFOA *pExecInfo)
{
  int v3; // edi
  SHELLEXECUTEINFOW pExecInfoa; // [rsp+20h] [rbp-98h] BYREF
  __int128 v5; // [rsp+90h] [rbp-28h]

  if ( pExecInfo->cbSize == 112 )
  {
    v5 = 0LL;
    memset_0(&pExecInfoa, 0, sizeof(pExecInfoa));
    v3 = CSEIThunkW::Thunk((CSEIThunkW *)&pExecInfoa, pExecInfo);
    if ( v3 )
    {
      v3 = ShellExecuteExW(&pExecInfoa);
      pExecInfo->hInstApp = pExecInfoa.hInstApp;
      pExecInfo->hProcess = pExecInfoa.hProcess;
    }
    else
    {
      pExecInfo->hInstApp = (HINSTANCE)8;
      SetLastError(0xEu);
    }
    CSEIThunkW::~CSEIThunkW((HLOCAL *)&pExecInfoa);
    return v3;
  }
  else
  {
    pExecInfo->hInstApp = (HINSTANCE)5;
    SetLastError(5u);
    return 0;
  }
}
