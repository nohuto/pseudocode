/*
 * XREFs of sub_1800B1614 @ 0x1800B1614
 * Callers:
 *     _c_exit @ 0x1800B15C0 (_c_exit.c)
 *     _cexit @ 0x1800B15E0 (_cexit.c)
 *     _exit @ 0x1800B1600 (_exit.c)
 *     exit @ 0x1800B1720 (exit.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     _unlockexit @ 0x1800B1730 (_unlockexit.c)
 */

NTSTATUS __fastcall sub_1800B1614(NTSTATUS ExitStatus, int a2, int a3)
{
  __int64 v6; // rcx
  PVOID *v7; // r15
  PVOID *v8; // rbx
  void (__fastcall *v9)(__int64); // rsi
  __int64 v10; // rcx

  RtlEnterCriticalSection(&CrtLock_Exit);
  if ( C_Exit_Done != 1 && !a2 && dword_1801C2BE0 )
  {
    v7 = (PVOID *)RtlDecodePointer(_dllonexit_data);
    v8 = (PVOID *)RtlDecodePointer(Pointer);
    while ( --v8 >= v7 )
    {
      v9 = (void (__fastcall *)(__int64))RtlDecodePointer(*v8);
      if ( v9 )
      {
        _guard_check_icall_fptr();
        v9(v10);
      }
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
