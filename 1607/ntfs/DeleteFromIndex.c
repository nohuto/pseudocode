/*
 * XREFs of DeleteFromIndex @ 0x1C00A59B8
 * Callers:
 *     NtfsDeleteIndexEntry @ 0x1C00A5664 (NtfsDeleteIndexEntry.c)
 *     NtOfsDeleteRecords @ 0x1C010BA48 (NtOfsDeleteRecords.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01C0D50 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C11C4 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     PruneIndex @ 0x1C00A2F20 (PruneIndex.c)
 *     DeleteSimple @ 0x1C00A5EC0 (DeleteSimple.c)
 *     NtfsAddIndexEntry @ 0x1C00E02A4 (NtfsAddIndexEntry.c)
 *     AddToIndex @ 0x1C00E0538 (AddToIndex.c)
 *     NtOfsAddRecords @ 0x1C010C1E4 (NtOfsAddRecords.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0183FF0 (NtfsAttachRepairInfo_IndexOffset.c)
 */

void __fastcall DeleteFromIndex(__int64 a1, __int64 a2, _QWORD *a3)
{
  _WORD *PoolWithTag; // rbx
  __int64 v7; // r13
  unsigned __int16 *v8; // r12
  unsigned __int64 v9; // r15
  unsigned __int16 *v10; // r15
  __int64 v11; // r13
  unsigned __int16 v12; // ax
  unsigned int *v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r9
  void *Src; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+D8h] [rbp+20h]

  PoolWithTag = 0LL;
  v7 = a3[38];
  v8 = 0LL;
  v17 = 0LL;
  v9 = *(_QWORD *)(v7 + 24);
  Src = (void *)v9;
  if ( (*(_BYTE *)(v9 + 12) & 1) != 0 )
  {
    v8 = (unsigned __int16 *)v9;
    v17 = v7;
    v7 = a3[13];
    a3[38] = v7;
    v13 = (unsigned int *)(*(_QWORD *)(v7 + 8) + 24LL);
    v14 = (unsigned __int64)v13 + *v13;
    if ( v14 < (unsigned __int64)v13
      || (v15 = *(_QWORD *)(v7 + 8) + 24LL + *(unsigned int *)(*(_QWORD *)(v7 + 8) + 32LL), v14 + 16 > v15) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1319329,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x125001421A1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1319329LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319329LL);
    }
    do
    {
      v9 = v14;
      Src = (void *)v14;
      v14 += *(unsigned __int16 *)(v14 + 8);
      if ( v14 < (unsigned __int64)v13 || v14 + 16 > v15 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1319340,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x126001421ACLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1319340LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319340LL);
      }
      if ( !*(_WORD *)(v14 + 8) )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, (__int64)a3, v7, 0LL, v14);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1319352LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319352LL);
      }
    }
    while ( (*(_BYTE *)(v14 + 12) & 2) == 0 );
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned __int16 *)(v9 + 8) + 8LL, 0x4946744Eu);
    memmove(PoolWithTag, (const void *)v9, *(unsigned __int16 *)(v9 + 8));
  }
  DeleteSimple(a1, a2, v9, a3);
  v10 = 0LL;
  Src = 0LL;
  if ( v7 == a3[12] )
  {
    v11 = 0LL;
  }
  else
  {
    PruneIndex(a1, a2, a3, (__int64)&Src);
    v11 = a3[38];
    v10 = (unsigned __int16 *)Src;
  }
  if ( v8 )
  {
    if ( v17 == a3[12] )
      v8 = *(unsigned __int16 **)(v17 + 24);
    Src = *(void **)((char *)v8 + v8[4] - 8);
    a3[38] = v17;
    DeleteSimple(a1, a2, v8, a3);
    if ( v8 == v10 )
    {
      v10 = 0LL;
      Src = 0LL;
    }
    else
    {
      PoolWithTag[6] |= 1u;
      v12 = PoolWithTag[4] + 8;
      PoolWithTag[4] = v12;
      *(_QWORD *)((char *)PoolWithTag + v12 - 8) = Src;
      if ( (unsigned __int8)AddToIndex(a1, a2, 0LL, 1) )
        v11 += 64LL;
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
    }
  }
  if ( v10 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10[4], 0x4946744Eu);
    memmove(PoolWithTag, v10, v10[4]);
    PoolWithTag[6] &= ~1u;
    PoolWithTag[4] -= 8;
    a3[38] = v11;
    DeleteSimple(a1, a2, v10, a3);
  }
  if ( PoolWithTag )
  {
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      NtOfsAddRecords(a1, a2);
    else
      NtfsAddIndexEntry(a1, a2, (_DWORD)PoolWithTag + 16, (__int64)PoolWithTag, 0LL, 0LL);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
