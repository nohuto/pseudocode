/*
 * XREFs of s_RunThread @ 0x18018B410
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$A6AJPEAJPEAPEAUIUnknown@@@Z@CThreadRefHost@@QEAA@A6AJPEAJPEAPEAUIUnknown@@@Z@Z @ 0x18018B508 (--$-0$$A6AJPEAJPEAPEAUIUnknown@@@Z@CThreadRefHost@@QEAA@A6AJPEAJPEAPEAUIUnknown@@@Z@Z.c)
 *     ?s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z @ 0x18018B668 (-s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804004D4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall s_RunThread(RTL_SRWLOCK *a1)
{
  bool v2; // si
  HWND *Ptr; // rcx
  DWORD WindowThreadProcessId; // ebx
  HANDLE CurrentProcess; // rbx
  HANDLE v6; // rax
  int (*v7)(int *, struct IUnknown **); // rdx
  void **v9; // [rsp+40h] [rbp-9h] BYREF
  int v10; // [rsp+48h] [rbp-1h]
  _BYTE v11[8]; // [rsp+50h] [rbp+7h] BYREF
  tagMSG Msg; // [rsp+58h] [rbp+Fh] BYREF
  HANDLE TargetHandle; // [rsp+B0h] [rbp+67h] BYREF

  if ( SLODWORD(a1[13].Ptr) >= 0 )
  {
    v2 = 0;
    AcquireSRWLockShared(a1 + 10);
    Ptr = (HWND *)a1[11].Ptr;
    if ( Ptr )
    {
      WindowThreadProcessId = GetWindowThreadProcessId(*Ptr, 0LL);
      v2 = WindowThreadProcessId == GetCurrentThreadId();
    }
    ReleaseSRWLockShared(a1 + 10);
    if ( v2 )
    {
      TargetHandle = 0LL;
      CurrentProcess = GetCurrentProcess();
      v6 = GetCurrentProcess();
      if ( DuplicateHandle(v6, a1[12].Ptr, CurrentProcess, &TargetHandle, 0, 0, 2u) )
      {
        CThreadRefHost::CThreadRefHost((CThreadRefHost *)&v9, v7);
        CSettingsFlow::s_RunMessageLoop(TargetHandle);
        CloseHandle(TargetHandle);
        v9 = &CThreadRefHost::`vftable';
        SHSetThreadRef(0LL);
        SafeRelease<IShellItemArray>(v11);
        while ( v10 )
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
