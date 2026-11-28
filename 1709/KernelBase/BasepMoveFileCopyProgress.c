/*
 * XREFs of BasepMoveFileCopyProgress @ 0x1800B1490
 * Callers:
 *     <none>
 * Callees:
 *     FlushFileBuffers @ 0x1800742D0 (FlushFileBuffers.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BasepMoveFileCopyProgress(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        HANDLE hFile,
        __int64 a9)
{
  unsigned int v10; // ebx
  HANDLE CurrentTransaction; // [rsp+B0h] [rbp+48h]

  if ( (*(_BYTE *)a9 & 8) != 0 && !a6 && a4 == a3 )
    FlushFileBuffers(hFile);
  if ( !*(_QWORD *)(a9 + 8) )
    return 0LL;
  CurrentTransaction = RtlGetCurrentTransaction();
  RtlSetCurrentTransaction(0LL);
  v10 = _guard_dispatch_icall_fptr();
  RtlSetCurrentTransaction(CurrentTransaction);
  return v10;
}
