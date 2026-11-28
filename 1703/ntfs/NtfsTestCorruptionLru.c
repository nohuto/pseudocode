/*
 * XREFs of NtfsTestCorruptionLru @ 0x1C01A8728
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0039B14 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsInitiateRepair @ 0x1C0044040 (NtfsInitiateRepair.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01A1E80 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01A23B8 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01A28E4 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A2B74 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01A2E04 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01A30DC (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01A336C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsForceFullChkdsk @ 0x1C01A65AC (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01A6640 (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C01A572C (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C01A6764 (NtfsFreeCorruptionLruElement.c)
 *     NtfsInitializeCorruptionLru @ 0x1C01A6930 (NtfsInitializeCorruptionLru.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01A6AC8 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupCorruptionLru @ 0x1C01A7634 (NtfsLookupCorruptionLru.c)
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
  signed __int32 v22; // [rsp+80h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  P = 0LL;
  v6 = (struct _ERESOURCE *)(a1 + 7008);
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 7008)) )
  {
    ExAcquireResourceExclusiveLite(v6, 1u);
    v4 = 1;
  }
  if ( !*(_QWORD *)(a1 + 7112) )
  {
    v22 = NtfsInitializeCorruptionLru(a1);
    if ( v22 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v7 = 4338325LL;
      goto LABEL_7;
    }
    v5 = 1;
  }
  v8 = *(_QWORD *)(a1 + 7112);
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
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 4338491LL);
        v22 = -1073741275;
        P = 0LL;
      }
      else if ( NtfsStatusDebugFlags )
      {
        v7 = 4338428LL;
LABEL_7:
        NtfsStatusTraceAndDebugInternal(0LL, v22, v7);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 4338414LL);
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
    ExReleaseResourceLite((PERESOURCE)(a1 + 7008));
  return (unsigned int)v22;
}
