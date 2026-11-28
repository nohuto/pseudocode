/*
 * XREFs of s_RunThread @ 0x1800B7620
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z @ 0x1800B772C (-SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z.c)
 *     ?s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z @ 0x1800B77C0 (-s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall s_RunThread(_RTL_SRWLOCK *lpThreadParameter)
{
  bool v2; // si
  HWND *Value; // rcx
  DWORD WindowThreadProcessId; // ebx
  HANDLE CurrentProcess; // rbx
  HANDLE v6; // rax
  CThreadRefHost host; // [rsp+40h] [rbp-9h] BYREF
  struct tagMSG Msg; // [rsp+58h] [rbp+Fh] BYREF
  void *hWaitHandle; // [rsp+B0h] [rbp+67h] BYREF

  if ( *(_DWORD *)&lpThreadParameter[13].0 >= 0 )
  {
    v2 = 0;
    AcquireSRWLockShared(lpThreadParameter + 10);
    Value = (HWND *)lpThreadParameter[11].Value;
    if ( Value )
    {
      WindowThreadProcessId = GetWindowThreadProcessId(*Value, 0LL);
      v2 = WindowThreadProcessId == GetCurrentThreadId();
    }
    ReleaseSRWLockShared(lpThreadParameter + 10);
    if ( v2 )
    {
      hWaitHandle = 0LL;
      CurrentProcess = GetCurrentProcess();
      v6 = GetCurrentProcess();
      if ( DuplicateHandle(v6, lpThreadParameter[12].Ptr, CurrentProcess, &hWaitHandle, 0, 0, 2u) )
      {
        host._cRef = 0;
        host._punk = 0LL;
        SHCreateDUIThreadRef(&host._cRef, &host._punk);
        SHSetThreadRef(host._punk);
        CSettingsFlow::s_RunMessageLoop(hWaitHandle);
        CloseHandle(hWaitHandle);
        SHSetThreadRef(0LL);
        SafeRelease<IShellItemArray>((IQueryAssociations **)&host._punk);
        while ( host._cRef )
        {
          if ( GetMessageW(&Msg, 0LL, 0, 0) )
          {
            TranslateMessage(&Msg);
            DispatchMessageW(&Msg);
          }
        }
      }
    }
  }
  return 0LL;
}
