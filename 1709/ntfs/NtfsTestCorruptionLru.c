/*
 * XREFs of NtfsTestCorruptionLru @ 0x1C01BB248
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C003D8E4 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsInitiateRepair @ 0x1C0047A20 (NtfsInitiateRepair.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01B49D0 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01B4F38 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01B5464 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01B56F4 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01B5984 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01B5C5C (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01B5EEC (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsForceFullChkdsk @ 0x1C01B918C (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01B9220 (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C01B8360 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C01B9344 (NtfsFreeCorruptionLruElement.c)
 *     NtfsInitializeCorruptionLru @ 0x1C01B9480 (NtfsInitializeCorruptionLru.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01B9618 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupCorruptionLru @ 0x1C01BA158 (NtfsLookupCorruptionLru.c)
 */

__int64 __fastcall NtfsTestCorruptionLru(__int64 a1, _DWORD **a2)
{
  char v4; // r15
  char v5; // r14
  struct _ERESOURCE *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rbx
  ULONG_PTR v9; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v11; // rax
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v14; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v15; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTag; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v17; // r14
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v18; // rax
  _LIST_ENTRY *v19; // rdx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *P; // [rsp+30h] [rbp-38h]
  int v22; // [rsp+80h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  P = 0LL;
  v6 = (struct _ERESOURCE *)(a1 + 6944);
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 6944)) )
  {
    ExAcquireResourceExclusiveLite(v6, 1u);
    v4 = 1;
  }
  if ( !*(_QWORD *)(a1 + 7048) )
  {
    v22 = NtfsInitializeCorruptionLru(a1);
    if ( v22 < 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_31;
      v7 = 4338364LL;
      goto LABEL_7;
    }
    v5 = 1;
  }
  v8 = *(_QWORD *)(a1 + 7048);
  v9 = NtfsComputeCorruptionDescriptionSignature((__int64)*a2);
  *((_WORD *)*a2 + 1) |= 0x20u;
  *((_WORD *)*a2 + 1) &= ~0x40u;
  if ( v5 || (v10 = NtfsLookupCorruptionLru((unsigned int)v9, (__int64)a2, (_RTL_DYNAMIC_HASH_TABLE *)v8)) == 0LL )
  {
    PoolWithTag = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTag(PagedPool, 0x38uLL, 0x6346744Eu);
    v17 = PoolWithTag;
    P = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x38uLL);
      v22 = NtfsInitializeCorruptionReference(
              (__int64)&v17[1].Signature,
              *a2,
              *((_DWORD *)a2 + 2),
              *((_DWORD *)a2 + 3),
              1);
      if ( v22 >= 0 )
      {
        while ( *(int *)(v8 + 56) >= 64 )
        {
          NtfsFreeCorruptionLruElement(
            (_RTL_DYNAMIC_HASH_TABLE *)v8,
            (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(*(_QWORD *)(v8 + 40) - 24LL));
          ++*(_DWORD *)(v8 + 60);
        }
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8, v17, v9, 0LL);
        v18 = v17 + 1;
        v19 = *(_LIST_ENTRY **)(v8 + 48);
        if ( v19->Flink != (_LIST_ENTRY *)(v8 + 40) )
          __fastfail(3u);
        v18->Linkage.Flink = (_LIST_ENTRY *)(v8 + 40);
        v17[1].Linkage.Blink = v19;
        v19->Flink = &v18->Linkage;
        *(_QWORD *)(v8 + 48) = v18;
        ++*(_DWORD *)(v8 + 56);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 4338530LL);
        v22 = -1073741275;
        P = 0LL;
      }
      else if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v7 = 4338467LL;
LABEL_7:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v22, v7);
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 4338453LL);
      v22 = -1073741670;
    }
  }
  else
  {
    v11 = v10 + 1;
    Flink = v11->Linkage.Flink;
    Blink = v11->Linkage.Blink;
    if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v11->Linkage.Flink->Blink != v11
      || (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink != v11 )
    {
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    v14 = (_LIST_ENTRY *)(v8 + 40);
    v15 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v14->Blink;
    if ( *v15 != (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v14 )
      __fastfail(3u);
    v11->Linkage.Flink = v14;
    v11->Linkage.Blink = (_LIST_ENTRY *)v15;
    *v15 = v11;
    v14->Blink = &v11->Linkage;
    *((_WORD *)*a2 + 1) |= 0x40u;
    v22 = 0;
  }
LABEL_31:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(a1 + 6944));
  return (unsigned int)v22;
}
