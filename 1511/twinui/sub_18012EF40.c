/*
 * XREFs of sub_18012EF40 @ 0x18012EF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     sub_18012F038 @ 0x18012F038 (sub_18012F038.c)
 *     sub_18012F1B0 @ 0x18012F1B0 (sub_18012F1B0.c)
 */

__int64 __fastcall sub_18012EF40(RTL_SRWLOCK *a1)
{
  bool v2; // si
  HWND *Ptr; // rcx
  DWORD WindowThreadProcessId; // ebx
  HANDLE CurrentProcess; // rbx
  HANDLE v6; // rax
  __int64 (__fastcall **v8)(); // [rsp+40h] [rbp-9h] BYREF
  int v9; // [rsp+48h] [rbp-1h]
  __int64 v10; // [rsp+50h] [rbp+7h] BYREF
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
        sub_18012F038(&v8);
        sub_18012F1B0(TargetHandle);
        CloseHandle(TargetHandle);
        v8 = off_180613340;
        SHSetThreadRef(0LL);
        sub_180050ABC(&v10);
        while ( v9 )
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
