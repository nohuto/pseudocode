/*
 * XREFs of BasepMoveFileCopyProgress @ 0x180007310
 * Callers:
 *     <none>
 * Callees:
 *     FlushFileBuffers @ 0x18006AF40 (FlushFileBuffers.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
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
  __int64 (__fastcall *v11)(__int64, __int64, __int64, __int64, int, int, __int64, HANDLE, _QWORD); // rbx
  HANDLE CurrentTransaction; // [rsp+B0h] [rbp+48h]

  if ( (*(_BYTE *)a9 & 8) != 0 && !a6 && a4 == a3 )
    FlushFileBuffers(hFile);
  if ( !*(_QWORD *)(a9 + 8) )
    return 0LL;
  CurrentTransaction = RtlGetCurrentTransaction();
  RtlSetCurrentTransaction(0LL);
  v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, __int64, HANDLE, _QWORD))(a9 + 8);
  _guard_check_icall_fptr();
  LODWORD(v11) = v11(a1, a2, a3, a4, a5, a6, a7, hFile, *(_QWORD *)(a9 + 16));
  RtlSetCurrentTransaction(CurrentTransaction);
  return (unsigned int)v11;
}
