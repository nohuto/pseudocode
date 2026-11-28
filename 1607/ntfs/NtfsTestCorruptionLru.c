/*
 * XREFs of NtfsTestCorruptionLru @ 0x1C01897FC
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C003618C (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsInitiateRepair @ 0x1C00415F8 (NtfsInitiateRepair.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01825D8 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0182B24 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C0183068 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018330C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01835B8 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C018388C (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C0183B30 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsForceFullChkdsk @ 0x1C01874B8 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C0187544 (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C0186644 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C018765C (NtfsFreeCorruptionLruElement.c)
 *     NtfsInitializeCorruptionLru @ 0x1C0187824 (NtfsInitializeCorruptionLru.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01879B0 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupCorruptionLru @ 0x1C018865C (NtfsLookupCorruptionLru.c)
 */

__int64 __fastcall NtfsTestCorruptionLru(__int64 a1, _DWORD **a2)
{
  char v4; // r15
  char v5; // si
  struct _ERESOURCE *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rbx
  ULONG v9; // eax
  ULONG_PTR v10; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v12; // rax
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v15; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v16; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTag; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v18; // rsi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v19; // rax
  _LIST_ENTRY *v20; // rdx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *P; // [rsp+30h] [rbp-38h]
  signed __int32 v23; // [rsp+80h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  P = 0LL;
  v6 = (struct _ERESOURCE *)(a1 + 6960);
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 6960)) )
  {
    ExAcquireResourceExclusiveLite(v6, 1u);
    v4 = 1;
  }
  if ( !*(_QWORD *)(a1 + 7064) )
  {
    v23 = NtfsInitializeCorruptionLru(a1);
    if ( v23 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v7 = 4338419LL;
      goto LABEL_7;
    }
    v5 = 1;
  }
  v8 = *(_QWORD *)(a1 + 7064);
  v9 = NtfsComputeCorruptionDescriptionSignature((__int64)*a2);
  v10 = v9;
  *((_WORD *)*a2 + 1) |= 0x20u;
  *((_WORD *)*a2 + 1) &= ~0x40u;
  if ( v5 || (v11 = NtfsLookupCorruptionLru(v9, (__int64)a2, (_RTL_DYNAMIC_HASH_TABLE *)v8)) == 0LL )
  {
    PoolWithTag = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTag(PagedPool, 0x38uLL, 0x6346744Eu);
    v18 = PoolWithTag;
    P = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x38uLL);
      v23 = NtfsInitializeCorruptionReference(
              (__int64)&v18[1].Signature,
              *a2,
              *((_DWORD *)a2 + 2),
              *((_DWORD *)a2 + 3),
              1);
      if ( v23 >= 0 )
      {
        while ( *(int *)(v8 + 56) >= 64 )
        {
          NtfsFreeCorruptionLruElement(
            (_RTL_DYNAMIC_HASH_TABLE *)v8,
            (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(*(_QWORD *)(v8 + 40) - 24LL));
          ++*(_DWORD *)(v8 + 60);
        }
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8, v18, v10, 0LL);
        v19 = v18 + 1;
        v20 = *(_LIST_ENTRY **)(v8 + 48);
        if ( v20->Flink != (_LIST_ENTRY *)(v8 + 40) )
          __fastfail(3u);
        v19->Linkage.Flink = (_LIST_ENTRY *)(v8 + 40);
        v18[1].Linkage.Blink = v20;
        v20->Flink = &v19->Linkage;
        *(_QWORD *)(v8 + 48) = v19;
        ++*(_DWORD *)(v8 + 56);
        P = 0LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 4338585LL);
        v23 = -1073741275;
      }
      else if ( NtfsStatusDebugFlags )
      {
        v7 = 4338522LL;
LABEL_7:
        NtfsStatusTraceAndDebugInternal(0LL, v23, v7);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 4338508LL);
      v23 = -1073741670;
    }
  }
  else
  {
    v12 = v11 + 1;
    Flink = v12->Linkage.Flink;
    Blink = v12->Linkage.Blink;
    if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v12->Linkage.Flink->Blink != v12
      || (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink != v12 )
    {
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    v15 = (_LIST_ENTRY *)(v8 + 40);
    v16 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v15->Blink;
    if ( *v16 != (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v15 )
      __fastfail(3u);
    v12->Linkage.Flink = v15;
    v12->Linkage.Blink = (_LIST_ENTRY *)v16;
    *v16 = v12;
    v15->Blink = &v12->Linkage;
    *((_WORD *)*a2 + 1) |= 0x40u;
    v23 = 0;
  }
LABEL_31:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(a1 + 6960));
  return (unsigned int)v23;
}
