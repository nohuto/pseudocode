/*
 * XREFs of FindMoveableIndexRoot @ 0x1C00B98CC
 * Callers:
 *     FindNextIndexEntry @ 0x1C00BCB30 (FindNextIndexEntry.c)
 *     PushIndexRoot @ 0x1C00E6F1C (PushIndexRoot.c)
 *     AddToIndex @ 0x1C00EFBC0 (AddToIndex.c)
 *     DeleteSimple @ 0x1C00FA10C (DeleteSimple.c)
 *     PruneIndex @ 0x1C00FACA4 (PruneIndex.c)
 *     InsertWithBufferSplit @ 0x1C00FD7B0 (InsertWithBufferSplit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall FindMoveableIndexRoot(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // r14d
  __int64 v6; // rax
  __int64 v8; // r15
  void *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rdx

  v5 = a1;
  v6 = a3[1];
  if ( v6 && a3[11] == *(_QWORD *)(v6 + 8) )
    return *a3;
  v8 = a3[40];
  v9 = (void *)a3[2];
  a3[2] = 0LL;
  NtfsCleanupAttributeContext(a1, a3);
  memset(a3, 0, 0x58uLL);
  NtfsLookupInFileRecord(v5, *(_QWORD *)(a2 + 168), (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)a3);
  v10 = *a3;
  a3[40] = *a3;
  v11 = *(unsigned __int16 *)(v10 + 20) + 16LL;
  *(_QWORD *)(a3[12] + 8LL) = a3[1];
  *(_QWORD *)(a3[12] + 16LL) = v11 + v10;
  *(_QWORD *)(a3[12] + 24LL) += v10 - v8;
  a3[11] = *(_QWORD *)(a3[1] + 8LL);
  if ( v9 )
    CcUnpinData(v9);
  return v10;
}
