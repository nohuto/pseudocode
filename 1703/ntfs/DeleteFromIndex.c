/*
 * XREFs of DeleteFromIndex @ 0x1C00E0CEC
 * Callers:
 *     NtfsDeleteIndexEntry @ 0x1C00E11EC (NtfsDeleteIndexEntry.c)
 *     NtOfsDeleteRecords @ 0x1C0116C10 (NtOfsDeleteRecords.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01DDCB4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01DE12C (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtOfsAddRecords @ 0x1C00A9520 (NtOfsAddRecords.c)
 *     NtfsAddIndexEntry @ 0x1C00E0560 (NtfsAddIndexEntry.c)
 *     AddToIndex @ 0x1C00E07F8 (AddToIndex.c)
 *     DeleteSimple @ 0x1C00E0AA0 (DeleteSimple.c)
 *     PruneIndex @ 0x1C00E29A4 (PruneIndex.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A383C (NtfsAttachRepairInfo_IndexOffset.c)
 */

void __fastcall DeleteFromIndex(_QWORD *a1, __int64 a2, __int64 *a3)
{
  unsigned __int16 *PoolWithTag; // rbx
  __int64 v7; // r13
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // r8
  unsigned int *v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r9
  int v14; // [rsp+70h] [rbp-48h] BYREF
  unsigned __int16 *v15; // [rsp+78h] [rbp-40h]
  int v16; // [rsp+80h] [rbp-38h]
  char *v17; // [rsp+88h] [rbp-30h]
  void *Src; // [rsp+D0h] [rbp+18h]
  __int64 v19; // [rsp+D8h] [rbp+20h]

  PoolWithTag = 0LL;
  v7 = a3[38];
  v8 = 0LL;
  v19 = 0LL;
  v9 = *(_QWORD *)(v7 + 24);
  if ( (*(_BYTE *)(v9 + 12) & 1) != 0 )
  {
    v8 = *(_QWORD *)(v7 + 24);
    v19 = a3[38];
    v7 = a3[13];
    a3[38] = v7;
    v11 = (unsigned int *)(*(_QWORD *)(v7 + 8) + 24LL);
    v12 = (unsigned __int64)v11 + *v11;
    if ( v12 < (unsigned __int64)v11
      || (v13 = *(_QWORD *)(v7 + 8) + 24LL + *(unsigned int *)(*(_QWORD *)(v7 + 8) + 32LL), v12 + 16 > v13) )
    {
      NtfsAttachCorruption_IndexAttribute(
        (int)a1,
        2,
        1319219,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x12500142133LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 1319219LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319219LL);
    }
    do
    {
      v9 = v12;
      v12 += *(unsigned __int16 *)(v12 + 8);
      if ( v12 < (unsigned __int64)v11 || v12 + 16 > v13 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (int)a1,
          2,
          1319230,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1260014213ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 1319230LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319230LL);
      }
      if ( !*(_WORD *)(v12 + 8) )
      {
        NtfsAttachRepairInfo_IndexOffset((int)a1, 0, a2, (__int64)a3, v7, 0LL, v12);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 1319242LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319242LL);
      }
    }
    while ( (*(_BYTE *)(v12 + 12) & 2) == 0 );
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)528,
                                        *(unsigned __int16 *)(v9 + 8) + 8LL,
                                        0x4946744Eu);
    memmove(PoolWithTag, (const void *)v9, *(unsigned __int16 *)(v9 + 8));
  }
  DeleteSimple((__int64)a1, a2, v9, (__int64)a3);
  if ( v7 != a3[12] )
    PruneIndex((int)a1, a2, (__int64)a3);
  if ( v8 )
  {
    if ( v19 == a3[12] )
      v8 = *(_QWORD *)(v19 + 24);
    Src = *(void **)(*(unsigned __int16 *)(v8 + 8) + v8 - 8);
    a3[38] = v19;
    DeleteSimple((__int64)a1, a2, v8, (__int64)a3);
    if ( v8 )
    {
      PoolWithTag[6] |= 1u;
      PoolWithTag[4] += 8;
      *(_QWORD *)((char *)PoolWithTag + PoolWithTag[4] - 8) = Src;
      AddToIndex(a1, a2, PoolWithTag, a3, 0LL, 1);
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
    }
  }
  if ( PoolWithTag )
  {
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v15 = PoolWithTag + 8;
      v14 = PoolWithTag[5];
      v17 = (char *)PoolWithTag + *PoolWithTag;
      v16 = PoolWithTag[1];
      NtOfsAddRecords((__int64)a1, a2, v10, (int)&v14);
    }
    else
    {
      NtfsAddIndexEntry((__int64)a1, a2, (__int64)(PoolWithTag + 8), PoolWithTag[5], (__int64)PoolWithTag, 0LL, 0LL);
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
