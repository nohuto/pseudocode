/*
 * XREFs of DeleteFromIndex @ 0x1C00F4E88
 * Callers:
 *     NtOfsDeleteRecords @ 0x1C0092924 (NtOfsDeleteRecords.c)
 *     NtfsDeleteIndexEntry @ 0x1C00F4B20 (NtfsDeleteIndexEntry.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01C23CC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C2850 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddIndexEntry @ 0x1C00BA5C0 (NtfsAddIndexEntry.c)
 *     AddToIndex @ 0x1C00BA86C (AddToIndex.c)
 *     NtOfsAddRecords @ 0x1C00ECFC0 (NtOfsAddRecords.c)
 *     DeleteSimple @ 0x1C00F5390 (DeleteSimple.c)
 *     PruneIndex @ 0x1C00F560C (PruneIndex.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C018CB34 (NtfsAttachRepairInfo_IndexOffset.c)
 */

void __fastcall DeleteFromIndex(_DWORD *a1, __int64 a2, _QWORD *a3)
{
  unsigned __int16 *PoolWithTag; // rbx
  __int64 v7; // r13
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  __int64 v10; // r8
  unsigned __int16 v11; // ax
  unsigned int *v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r9
  int v15; // [rsp+70h] [rbp-48h] BYREF
  unsigned __int16 *v16; // [rsp+78h] [rbp-40h]
  int v17; // [rsp+80h] [rbp-38h]
  char *v18; // [rsp+88h] [rbp-30h]
  void *Src; // [rsp+D0h] [rbp+18h]
  __int64 v20; // [rsp+D8h] [rbp+20h]

  PoolWithTag = 0LL;
  v7 = a3[38];
  v8 = 0LL;
  v20 = 0LL;
  v9 = *(_QWORD *)(v7 + 24);
  if ( (*(_BYTE *)(v9 + 12) & 1) != 0 )
  {
    v8 = *(_QWORD *)(v7 + 24);
    v20 = a3[38];
    v7 = a3[13];
    a3[38] = v7;
    v12 = (unsigned int *)(*(_QWORD *)(v7 + 8) + 24LL);
    v13 = (unsigned __int64)v12 + *v12;
    if ( v13 < (unsigned __int64)v12
      || (v14 = *(_QWORD *)(v7 + 8) + 24LL + *(unsigned int *)(*(_QWORD *)(v7 + 8) + 32LL), v13 + 16 > v14) )
    {
      NtfsAttachCorruption_IndexAttribute(
        (int)a1,
        2,
        1319222,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x12500142136LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1319222);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319222LL);
    }
    do
    {
      v9 = v13;
      v13 += *(unsigned __int16 *)(v13 + 8);
      if ( v13 < (unsigned __int64)v12 || v13 + 16 > v14 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (int)a1,
          2,
          1319233,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x12600142141LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1319233);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319233LL);
      }
      if ( !*(_WORD *)(v13 + 8) )
      {
        NtfsAttachRepairInfo_IndexOffset((int)a1, 0, a2, (__int64)a3, v7, 0LL, v13);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1319245);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319245LL);
      }
    }
    while ( (*(_BYTE *)(v13 + 12) & 2) == 0 );
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)528,
                                        *(unsigned __int16 *)(v9 + 8) + 8LL,
                                        0x4946744Eu);
    memmove(PoolWithTag, (const void *)v9, *(unsigned __int16 *)(v9 + 8));
  }
  DeleteSimple(a1, a2, v9, a3);
  if ( v7 != a3[12] )
    PruneIndex((int)a1, a2, (__int64)a3);
  if ( v8 )
  {
    if ( v20 == a3[12] )
      v8 = *(_QWORD *)(v20 + 24);
    Src = *(void **)(*(unsigned __int16 *)(v8 + 8) + v8 - 8);
    a3[38] = v20;
    DeleteSimple(a1, a2, v8, a3);
    if ( v8 )
    {
      PoolWithTag[6] |= 1u;
      v11 = PoolWithTag[4] + 8;
      PoolWithTag[4] = v11;
      *(_QWORD *)((char *)PoolWithTag + v11 - 8) = Src;
      AddToIndex((__int64)a1, a2, PoolWithTag, (__int64)a3, 0LL, 1);
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
    }
  }
  if ( PoolWithTag )
  {
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v16 = PoolWithTag + 8;
      v15 = PoolWithTag[5];
      v18 = (char *)PoolWithTag + *PoolWithTag;
      v17 = PoolWithTag[1];
      NtOfsAddRecords(a1, a2, v10, (__int64)&v15);
    }
    else
    {
      NtfsAddIndexEntry((__int64)a1, a2, (_DWORD)PoolWithTag + 16, PoolWithTag[5], (__int64)PoolWithTag, 0LL, 0LL);
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
