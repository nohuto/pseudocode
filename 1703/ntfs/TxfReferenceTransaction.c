/*
 * XREFs of TxfReferenceTransaction @ 0x1C0158AA0
 * Callers:
 *     TxfFsctlCreateMiniversion @ 0x1C004A6C4 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01EC968 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlSavepoint @ 0x1C01EDACC (TxfFsctlSavepoint.c)
 * Callees:
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0144CD8 (TxfTransMgrSearchAddTrans.c)
 */

__int64 __fastcall TxfReferenceTransaction(
        __int64 Timeout,
        volatile signed __int32 *a2,
        __int64 a3,
        void *a4,
        char a5,
        char a6,
        char a7,
        char a8,
        volatile signed __int32 **a9)
{
  __int64 result; // rax
  volatile signed __int32 *v14; // [rsp+30h] [rbp-28h] BYREF

  while ( 1 )
  {
    result = TxfTransMgrSearchAddTrans(
               a2,
               a3,
               a4,
               (a7 != 0 ? 2 : 0) | (a8 != 0 ? 0x20 : 0) | (a6 != 0 ? 20 : 16),
               Timeout,
               a9);
    if ( !a5 || (_DWORD)result != 29 )
      break;
    v14 = *a9;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v14 + 3) + 80LL), 1u);
    ++*((_DWORD *)*a9 + 1);
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)*a9 + 3) + 80LL));
    TxfDereferenceTransaction((__int64 *)&v14, 1);
    KeWaitForSingleObject((PVOID)(*((_QWORD *)*a9 + 3) + 8LL), Executive, 0, 0, 0LL);
    TxfDereferenceTransaction((__int64 *)a9, 0);
  }
  return result;
}
