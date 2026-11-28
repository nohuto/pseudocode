/*
 * XREFs of TxfReferenceTransaction @ 0x1C01F2870
 * Callers:
 *     TxfFsctlCreateMiniversion @ 0x1C0048F40 (TxfFsctlCreateMiniversion.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00C84A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00EA1B0 (NtfsUpdateFileNameInParent.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01D751C (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlSavepoint @ 0x1C01DA244 (TxfFsctlSavepoint.c)
 * Callees:
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C012CC90 (TxfTransMgrSearchAddTrans.c)
 */

__int64 __fastcall TxfReferenceTransaction(
        __int64 Timeout,
        volatile signed __int32 *a2,
        GUID *a3,
        struct _KTRANSACTION *a4,
        char a5,
        char a6,
        char a7,
        char a8,
        GUID **a9)
{
  __int64 result; // rax
  GUID *v14; // [rsp+30h] [rbp-18h] BYREF

  while ( 1 )
  {
    result = TxfTransMgrSearchAddTrans(
               a2,
               a3,
               a4,
               (a6 != 0 ? 4 : 0) | (a7 != 0 ? 2 : 0) | (a8 != 0 ? 0x20 : 0) | 0x10u,
               Timeout,
               a9);
    if ( !a5 || (_DWORD)result != 29 )
      break;
    v14 = *a9;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v14[1].Data4 + 80LL), 1u);
    ++*(_DWORD *)&(*a9)->Data2;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*a9)[1].Data4 + 80LL));
    TxfDereferenceTransaction((__int64 *)&v14, 1);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(*a9)[1].Data4 + 8LL), Executive, 0, 0, 0LL);
    TxfDereferenceTransaction((__int64 *)a9, 0);
  }
  return result;
}
