/*
 * XREFs of doexit @ 0x1800B0514
 * Callers:
 *     _c_exit @ 0x1800B04C0 (_c_exit.c)
 *     _cexit @ 0x1800B04E0 (_cexit.c)
 *     _exit @ 0x1800B0500 (_exit.c)
 *     exit @ 0x1800B0610 (exit.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     _unlockexit @ 0x1800B0620 (_unlockexit.c)
 */

NTSTATUS __fastcall doexit(NTSTATUS ExitStatus, int a2, int a3)
{
  __int64 v6; // rcx
  PVOID *v7; // r14
  PVOID *v8; // rbx

  RtlEnterCriticalSection(&CrtLock_Exit);
  if ( C_Exit_Done != 1 && !a2 && dword_1801F3B98 )
  {
    v7 = (PVOID *)RtlDecodePointer(_dllonexit_data);
    v8 = (PVOID *)RtlDecodePointer(Pointer);
    while ( --v8 >= v7 )
    {
      if ( RtlDecodePointer(*v8) )
        _guard_dispatch_icall_fptr();
    }
  }
  if ( !a3 )
  {
    C_Exit_Done = 1;
    unlockexit(v6);
    RtlExitUserProcess(ExitStatus);
  }
  return RtlLeaveCriticalSection(&CrtLock_Exit);
}
