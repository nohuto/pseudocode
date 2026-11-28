/*
 * XREFs of NtfsAttachRepairInfo_IndexOffset @ 0x1C01B63BC
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 *     FindNextIndexEntry @ 0x1C00BCB30 (FindNextIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00BD4D0 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00BD810 (ReadIndexBuffer.c)
 *     DeleteFromIndex @ 0x1C00FA370 (DeleteFromIndex.c)
 *     PruneIndex @ 0x1C00FACA4 (PruneIndex.c)
 *     NtOfsFindRecord @ 0x1C00FC778 (NtOfsFindRecord.c)
 *     InsertWithBufferSplit @ 0x1C00FD7B0 (InsertWithBufferSplit.c)
 *     NtfsCleanIndexBuffer @ 0x1C01D96B4 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C01D9AF8 (NtfsCleanIndexEntry.c)
 * Callees:
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01B5984 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01B5EEC (NtfsAttachCorruption_IndexSubtree.c)
 */

char __fastcall NtfsAttachRepairInfo_IndexOffset(
        __int64 a1,
        unsigned __int16 a2,
        _LIST_ENTRY *a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        unsigned __int64 a10)
{
  __int64 v16; // r14
  _QWORD *v17; // rcx
  bool v18; // dl
  int v19; // edx
  __int64 v21; // [rsp+50h] [rbp-28h]

  v16 = -1LL;
  while ( 1 )
  {
    if ( a7 )
    {
      if ( !a8 )
        a8 = *(_QWORD **)(a7 + 304);
      v17 = *(_QWORD **)(a7 + 96);
      v18 = a8 == v17;
      a9 = 0LL;
      if ( a8 != v17 )
        a9 = a8 - 8;
    }
    else
    {
      v18 = a8[4] == -1LL;
    }
    if ( !a10 )
      a10 = a8[3];
    if ( a10 > a8[2] + (unsigned __int64)*(unsigned int *)a8[2] )
      break;
    if ( v18 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        a2,
        (int)a3,
        a4 + 1,
        (_DWORD *)(*(_QWORD *)(a6 + 168) + 8LL),
        *(_QWORD *)(a6 + 168),
        *(_DWORD *)(a6 + 240),
        *(_WORD *)(a6 + 248) >> 1,
        *(void **)(a6 + 256));
      goto LABEL_22;
    }
    if ( !a9 )
    {
      NtfsAttachCorruptionSimple(a1, 2u, a2, (int)a3, a4 + 1);
      v19 = 0;
      return NtfsAttachRepairInfoPriv(a1, v19, 0LL, a3);
    }
    if ( (*(_BYTE *)(a9[3] + 12LL) & 2) == 0 )
    {
      NtfsAttachCorruption_IndexSubtree(a1, a2, (int)a3, a4 + 1, a6, a9[3]);
      goto LABEL_22;
    }
    a10 = 0LL;
    ++a4;
    a8 = a9;
    a9 = 0LL;
  }
  if ( !v18 )
    v16 = a8[4];
  NtfsAttachCorruption_IndexOffset(
    a1,
    a2,
    (int)a3,
    a4 + 1,
    (_DWORD *)(*(_QWORD *)(a6 + 168) + 8LL),
    a6,
    16 * (!v18 + 9),
    *(_WORD *)(a6 + 248) >> 1,
    *(void **)(a6 + 256),
    v16,
    v21,
    !v18,
    a10 - *((_DWORD *)a8 + 4));
LABEL_22:
  v19 = a5;
  return NtfsAttachRepairInfoPriv(a1, v19, 0LL, a3);
}
