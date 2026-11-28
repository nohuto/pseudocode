/*
 * XREFs of TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x1C00497B0
 * Callers:
 *     TxfTransMgrRebuildIsolation @ 0x1C01D124C (TxfTransMgrRebuildIsolation.c)
 * Callees:
 *     TxfFreeVersionInTopsStream @ 0x1C01D285C (TxfFreeVersionInTopsStream.c)
 */

void __fastcall TxfFreeAllTopsVersionsForTransactionAtRecovery(__int64 a1)
{
  __int64 v1; // r14
  __int64 *i; // rbx
  __int64 j; // rdi
  __int64 v5; // rsi

  v1 = *(_QWORD *)(a1 + 208);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v1 + 24) + 1176LL), 1u);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v1 + 368), 1u);
  for ( i = *(__int64 **)(a1 + 192); i != (__int64 *)(a1 + 192); i = (__int64 *)*i )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)i[8], 1u);
    for ( j = *(i - 5); j; j = *(_QWORD *)(j + 72) )
    {
      v5 = *(_QWORD *)(j + 56);
      if ( v5 && (*(_DWORD *)(v5 + 8) & 1) == 0 )
      {
        ++*(_DWORD *)(j + 28);
        ExReleaseResourceLite((PERESOURCE)i[8]);
        TxfFreeVersionInTopsStream(*(_QWORD *)(a1 + 208), 0, v5, 1, 1, 1u);
        ExAcquireResourceExclusiveLite((PERESOURCE)i[8], 1u);
        --*(_DWORD *)(j + 28);
      }
    }
    ExReleaseResourceLite((PERESOURCE)i[8]);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v1 + 368));
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 24LL) + 1176LL));
}
