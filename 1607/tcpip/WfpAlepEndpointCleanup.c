/*
 * XREFs of WfpAlepEndpointCleanup @ 0x1C0066D80
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C006B4F0 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     AleReleaseEndpointLock @ 0x1C0068020 (AleReleaseEndpointLock.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepFreePeerInformation @ 0x1C0076F58 (WfpAlepFreePeerInformation.c)
 *     WfpAleReleaseCredentialInformation @ 0x1C0082F88 (WfpAleReleaseCredentialInformation.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     AleAcquireEndpointLock @ 0x1C01391D0 (AleAcquireEndpointLock.c)
 *     AleRedirectRecordDereference @ 0x1C01391D8 (AleRedirectRecordDereference.c)
 *     TlShimPurgeLayerCache @ 0x1C013DF64 (TlShimPurgeLayerCache.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x1C014337C (WfpAlepNotifyEndpointDeletion.c)
 *     WfpAlepDeactivateFilters @ 0x1C0147764 (WfpAlepDeactivateFilters.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0147940 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014E75C (WfpAlepFreePeerTokenInformation.c)
 *     WfpHashtableDestroy @ 0x1C0157AB0 (WfpHashtableDestroy.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0178718 (IpSecAleDestroyExtensibleContext.c)
 */

PSLIST_ENTRY __fastcall WfpAlepEndpointCleanup(PSLIST_ENTRY ListEntry)
{
  __int64 v2; // rcx
  __int64 v3; // rsi
  char *v4; // rdi
  int v5; // edx
  _DWORD *v6; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v7; // rdi
  unsigned int NonEmptyBuckets; // r8d
  __int64 v9; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // r9
  signed __int32 v14; // edx
  signed __int32 v15; // ecx
  _SLIST_ENTRY *v16; // rax
  __int64 v17; // rcx
  _SLIST_ENTRY *v18; // rcx
  _SLIST_ENTRY *v19; // rsi
  _SLIST_ENTRY *v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdi
  void *v25; // rcx
  _QWORD *v26; // rsi
  _SLIST_ENTRY *v27; // rbp
  __int64 v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rcx
  _SLIST_ENTRY *v31; // rcx
  _SLIST_ENTRY *v32; // rcx
  _SLIST_ENTRY *v33; // r9
  PSLIST_ENTRY v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdi
  _BYTE v38[24]; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v40[56]; // [rsp+50h] [rbp-38h] BYREF
  volatile signed __int32 *v41; // [rsp+90h] [rbp+8h]
  _QWORD *v42; // [rsp+98h] [rbp+10h] BYREF

  v2 = *((_QWORD *)&ListEntry[42].Next + 1);
  if ( v2 )
    NetioNrtDereferenceRecord(v2);
  if ( *((_QWORD *)&ListEntry[36].Next + 1) )
    WfpAlepNotifyEndpointDeletion(ListEntry);
  if ( ListEntry[31].Next )
  {
    v3 = 384 * ((__int64)ListEntry[31].Next & (*(_DWORD *)endpointHandleTable - 1));
    v4 = (char *)endpointHandleTable + v3;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v3 + 64), &LockHandle);
    v5 = 0;
    if ( *((int *)v4 + 18) >= 0 )
    {
      v6 = v4 + 128;
      do
      {
        while ( *v6 )
          ;
        ++v5;
        v6 += 16;
      }
      while ( v5 <= *((_DWORD *)v4 + 18) );
    }
    RtlRemoveEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v3 + 384),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(&ListEntry[29].Next + 1),
      0LL);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v3 + 384);
    NonEmptyBuckets = v7->NonEmptyBuckets;
    if ( v7->NumEntries <= 8 * NonEmptyBuckets )
    {
      if ( NonEmptyBuckets < 25 * v7->TableSize / 0x64 )
      {
        while ( RtlContractHashTable(v7) && v7->NonEmptyBuckets < 25 * v7->TableSize / 0x64 )
          ;
      }
    }
    else
    {
      while ( RtlExpandHashTable(v7) && v7->NumEntries > 8 * v7->NonEmptyBuckets )
        ;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( ListEntry[28].Next )
  {
    v9 = *((_QWORD *)&ListEntry[28].Next + 1);
    if ( v9 )
      WfpAleDecrementWaitRef(v9 + 16);
    Next = ListEntry[28].Next;
    if ( Next )
      WfpAleDecrementWaitRef((__int64)&Next[1]);
    v11 = *((_QWORD *)&ListEntry[27].Next + 1);
    if ( v11 )
      WfpAleDecrementWaitRef(v11 + 72);
  }
  v12 = *((_QWORD *)&ListEntry[31].Next + 1);
  if ( v12 )
  {
    v41 = (volatile signed __int32 *)(v12 + 104);
    v13 = *(_BYTE *)(v12 + 108);
    do
    {
      v15 = *v41 & 3 | (4 * ((unsigned __int32)*v41 >> 2) - 4);
      if ( v13 && ((4 * ((unsigned __int32)*v41 >> 2) - 4) & 0xFFFFFFFC) == 0 )
        v15 |= 2u;
      v14 = *v41;
    }
    while ( v14 != _InterlockedCompareExchange(v41, v15, v14) );
    if ( (v15 & 0xFFFFFFFC) == 0 && ((v15 & 1) == 0 || (v15 & 2) != 0) )
      (*(void (__fastcall **)(_QWORD))(v12 + 120))(*(_QWORD *)(v12 + 112));
  }
  if ( *((_DWORD *)&ListEntry[1].Next + 2) == 6 && ((__int64)ListEntry[2].Next & 0x10) == 0 )
  {
    if ( (*(_DWORD *)(&ListEntry[10].Next + 1) & 4) != 0 )
      _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
    if ( *((_QWORD *)&ListEntry[8].Next + 1) )
      IpSecAleDestroyExtensibleContext(&ListEntry[8].Next + 1);
    v16 = ListEntry[16].Next;
    if ( v16 )
      _InterlockedDecrement((volatile signed __int32 *)v16);
    if ( *((_QWORD *)&ListEntry[13].Next + 1) )
    {
      AleAcquireEndpointLock(ListEntry, v40);
      WfpAlepFreePeerTokenInformation(&ListEntry[13].Next + 1);
      AleReleaseEndpointLock(v17, v40);
    }
    v18 = ListEntry[14].Next;
    if ( v18 && _InterlockedExchangeAdd((volatile signed __int32 *)&v18[1].Next + 2, 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation(v18);
    if ( !ListEntry[20].Next
      && ((__int64)ListEntry[2].Next & 0x100000) == 0
      && (*(_BYTE *)(&ListEntry[18].Next + 1) & 1) != 0 )
    {
      IppDereferenceLocalAddress((__int64)ListEntry[27].Next);
      ListEntry[27].Next = 0LL;
    }
  }
  v19 = ListEntry[8].Next;
  if ( v19 )
  {
    v20 = v19[7].Next;
    if ( v20 )
      WfpAleReleaseCredentialInformation(v20);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v19, 0xFFFFFFFF) == 1 )
    {
      if ( BYTE4(v19->Next) )
      {
        v21 = WfpAlepDeactivateFilters(v19);
        if ( v21 || (v21 = WfpAllocateFromPerProcessorLookasideList(socketQueuePPLookasideList, &v42)) != 0 )
        {
          WfpReportError(v21, "WfpAlepSecureSocketDelete");
        }
        else
        {
          v22 = v42;
          *v42 = 0LL;
          v22[1] = 0LL;
          v22[2] = 0LL;
          v22[3] = 0LL;
          v22[4] = 0LL;
          v22[5] = 0LL;
          v22[6] = 0LL;
          *(_DWORD *)v22 = 2;
          *(_SLIST_ENTRY *)(v22 + 3) = *(_SLIST_ENTRY *)((char *)v19 + 12);
          *(_SLIST_ENTRY *)(v22 + 5) = *(_SLIST_ENTRY *)((char *)v19 + 28);
          *((_DWORD *)v22 + 4) = 1;
          if ( KeGetCurrentIrql() )
            NetioInsertWorkQueue(&policyUpdateWorkQueue, v22 + 1);
          else
            WfpAlepPolicyUpdateWorkQueueRoutine(v22 + 1);
        }
      }
      v23 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v23 >= *(_DWORD *)socketPolicyPPLookasideList )
        v23 = (unsigned int)(*(_DWORD *)socketPolicyPPLookasideList - 1);
      v24 = *(_QWORD *)(*((_QWORD *)socketPolicyPPLookasideList + 4) + 8 * v23);
      if ( !*(_BYTE *)(v24 + 112) )
        PplpLazyInitializeLookasideList(
          socketPolicyPPLookasideList,
          *(_QWORD *)(*((_QWORD *)socketPolicyPPLookasideList + 4) + 8 * v23));
      ++*(_DWORD *)(v24 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v24) < *(_WORD *)(v24 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v24, v19);
      }
      else
      {
        ++*(_DWORD *)(v24 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v24 + 56))(v19, v24);
      }
    }
  }
  if ( *((_QWORD *)&ListEntry[41].Next + 1) )
  {
    v25 = (void *)*((_QWORD *)&ListEntry[41].Next + 1);
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0);
      *((_QWORD *)&ListEntry[41].Next + 1) = 0LL;
    }
  }
  v26 = (_QWORD *)*((_QWORD *)&ListEntry[17].Next + 1);
  while ( v26 )
  {
    v27 = (_SLIST_ENTRY *)(v26 - 1);
    v26 = (_QWORD *)*v26;
    v28 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v28 >= *(_DWORD *)gEdgeIFPPLookasideList )
      v28 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
    v29 = *(_QWORD *)(*((_QWORD *)gEdgeIFPPLookasideList + 4) + 8 * v28);
    if ( !*(_BYTE *)(v29 + 112) )
      PplpLazyInitializeLookasideList(
        gEdgeIFPPLookasideList,
        *(_QWORD *)(*((_QWORD *)gEdgeIFPPLookasideList + 4) + 8 * v28));
    ++*(_DWORD *)(v29 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v29) < *(_WORD *)(v29 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v29, v27);
    }
    else
    {
      ++*(_DWORD *)(v29 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v29 + 56))(v27, v29);
    }
  }
  if ( (*((_DWORD *)&ListEntry[1].Next + 2) != 6 || ((__int64)ListEntry[2].Next & 0x10) != 0)
    && *((_QWORD *)&ListEntry[40].Next + 1) )
  {
    AleAcquireEndpointLock(ListEntry, v38);
    WfpHashtableDestroy(*((PRTL_DYNAMIC_HASH_TABLE *)&ListEntry[40].Next + 1));
    AleReleaseEndpointLock(v30, v38);
  }
  if ( *((_DWORD *)&ListEntry[1].Next + 2) == 6 && ((__int64)ListEntry[2].Next & 0x10) == 0 )
  {
    v31 = ListEntry[26].Next;
    if ( v31 )
      AleRedirectRecordDereference(v31);
  }
  v32 = ListEntry[27].Next;
  if ( v32 && (HIDWORD(ListEntry[2].Next) & 0x10) != 0 )
  {
    if ( *((_DWORD *)&v32[1].Next + 2) == 3 )
    {
      IppDereferenceLocalMulticastAddress((__int64)v32);
    }
    else
    {
      v33 = v32[2].Next;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)((char *)v33->Next
                                        + (unsigned int)(LODWORD(v33[1].Next)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v33[1].Next)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)&v33[1].Next + 1, 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(v32);
      }
    }
  }
  while ( *((_QWORD *)&ListEntry[19].Next + 1) )
    TlShimPurgeLayerCache(ListEntry, *((_QWORD *)&ListEntry[19].Next + 1));
  if ( *((_DWORD *)&ListEntry[1].Next + 2) != 6 || ((__int64)ListEntry[2].Next & 0x10) != 0 )
  {
    AleAcquireEndpointLock(ListEntry, v38);
    v34 = ListEntry + 32;
    if ( ListEntry[32].Next )
      WfpPoolFree(v34);
    AleReleaseEndpointLock(v34, v38);
  }
  v35 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v35 >= *(_DWORD *)endpointPPLookasideList )
    v35 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  v36 = *(_QWORD *)(*((_QWORD *)endpointPPLookasideList + 4) + 8 * v35);
  if ( !*(_BYTE *)(v36 + 112) )
    PplpLazyInitializeLookasideList(
      endpointPPLookasideList,
      *(_QWORD *)(*((_QWORD *)endpointPPLookasideList + 4) + 8 * v35));
  ++*(_DWORD *)(v36 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v36) < *(_WORD *)(v36 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v36, ListEntry);
  ++*(_DWORD *)(v36 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v36 + 56))(ListEntry, v36);
}
