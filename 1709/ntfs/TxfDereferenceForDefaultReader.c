/*
 * XREFs of TxfDereferenceForDefaultReader @ 0x1C002C114
 * Callers:
 *     NtfsGetReparsePoint @ 0x1C00B58F8 (NtfsGetReparsePoint.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B81AC (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00D34D0 (NtfsCommonQueryInformation.c)
 *     NtfsQueryViewIndex @ 0x1C0119AB8 (NtfsQueryViewIndex.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01FB630 (TxfFsctlGetTransactedVersion.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall TxfDereferenceForDefaultReader(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rdi
  __int64 v4; // rax

  ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a1 + 80) + 40LL));
  v2 = *(_QWORD *)(a1 + 80);
  v3 = *(void **)(v2 + 8);
  --*(_DWORD *)(v2 + 36);
  v4 = *(_QWORD *)(a1 + 80);
  if ( !*(_DWORD *)(v4 + 36) )
    *(_QWORD *)(v4 + 8) = 0LL;
  ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a1 + 80) + 40LL));
  return TxfDereferenceTxfVscb(v3);
}
