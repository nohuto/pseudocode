/*
 * XREFs of WfpAlepEndpointCleanup @ 0x1C003D3F0
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C0012890 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     WfpAlepFreePeerInformation @ 0x1C0057AF4 (WfpAlepFreePeerInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0058DEC (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpAleReleaseCredentialInformation @ 0x1C009E458 (WfpAleReleaseCredentialInformation.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     AleRedirectRecordDereference @ 0x1C0137CA8 (AleRedirectRecordDereference.c)
 *     TlShimPurgeLayerCache @ 0x1C013C9A8 (TlShimPurgeLayerCache.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x1C01420C0 (WfpAlepNotifyEndpointDeletion.c)
 *     WfpAlepDeactivateFilters @ 0x1C0146680 (WfpAlepDeactivateFilters.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C01467E0 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014D6E4 (WfpAlepFreePeerTokenInformation.c)
 *     WfpHashtableDestroy @ 0x1C015AACC (WfpHashtableDestroy.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C017E488 (IpSecAleDestroyExtensibleContext.c)
 */

PSLIST_ENTRY __fastcall WfpAlepEndpointCleanup(PKSPIN_LOCK SpinLock)
{
  __int64 v2; // rsi
  char *v3; // rdi
  int v4; // edx
  _DWORD *v5; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v6; // rdi
  unsigned int NonEmptyBuckets; // r8d
  KSPIN_LOCK v8; // rcx
  KSPIN_LOCK v9; // rax
  char v10; // r9
  signed __int32 v11; // edx
  signed __int32 v12; // ecx
  KSPIN_LOCK v13; // rax
  char v14; // r9
  signed __int32 v15; // edx
  signed __int32 v16; // ecx
  KSPIN_LOCK v17; // rax
  char v18; // r9
  signed __int32 v19; // edx
  signed __int32 v20; // ecx
  volatile signed __int32 *v21; // rax
  KSPIN_LOCK v22; // rcx
  KSPIN_LOCK v23; // rdi
  _QWORD *v24; // rdi
  KSPIN_LOCK v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdi
  void *v30; // rcx
  __int64 v31; // r9
  _SLIST_ENTRY *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rsi
  __int64 v35; // rax
  char *v36; // rsi
  void *v37; // rcx
  _SLIST_ENTRY *v38; // rbp
  __int64 v39; // rax
  __int64 v40; // rsi
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+50h] [rbp-38h] BYREF
  volatile signed __int32 *v44; // [rsp+90h] [rbp+8h]
  volatile signed __int32 *v45; // [rsp+90h] [rbp+8h]
  volatile signed __int32 *v46; // [rsp+90h] [rbp+8h]
  void *v47; // [rsp+98h] [rbp+10h] BYREF

  if ( SpinLock[91] )
    NetioNrtDereferenceRecord();
  if ( SpinLock[79] )
    WfpAlepNotifyEndpointDeletion(SpinLock);
  if ( SpinLock[68] )
  {
    v2 = 384LL * ((_DWORD)SpinLock[68] & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v3 = (char *)endpointHandleTable + v2;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v2 + 64), &LockHandle);
    v4 = 0;
    if ( *((int *)v3 + 18) >= 0 )
    {
      v5 = v3 + 128;
      do
      {
        while ( *v5 )
          ;
        ++v4;
        v5 += 16;
      }
      while ( v4 <= *((_DWORD *)v3 + 18) );
    }
    RtlRemoveEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v2 + 384),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 65),
      0LL);
    v6 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v2 + 384);
    NonEmptyBuckets = v6->NonEmptyBuckets;
    if ( v6->NumEntries > 8 * NonEmptyBuckets )
    {
      while ( RtlExpandHashTable(v6) && v6->NumEntries > 8 * v6->NonEmptyBuckets )
        ;
    }
    else if ( NonEmptyBuckets < 25 * v6->TableSize / 0x64 )
    {
      while ( RtlContractHashTable(v6) && v6->NonEmptyBuckets < 25 * v6->TableSize / 0x64 )
        ;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( SpinLock[62] )
  {
    v8 = SpinLock[63];
    if ( v8 )
      WfpAleDecrementWaitRef(v8 + 16);
    v9 = SpinLock[62];
    if ( v9 )
    {
      v44 = (volatile signed __int32 *)(v9 + 16);
      v10 = *(_BYTE *)(v9 + 20);
      do
      {
        v12 = *v44 & 3 | (4 * ((unsigned __int32)*v44 >> 2) - 4);
        if ( v10 && ((4 * ((unsigned __int32)*v44 >> 2) - 4) & 0xFFFFFFFC) == 0 )
          v12 |= 2u;
        v11 = *v44;
      }
      while ( v11 != _InterlockedCompareExchange(v44, v12, v11) );
      if ( (v12 & 0xFFFFFFFC) == 0 && (v12 & 3) != 1 )
        (*(void (__fastcall **)(_QWORD))(v9 + 32))(*(_QWORD *)(v9 + 24));
    }
    v13 = SpinLock[61];
    if ( v13 )
    {
      v45 = (volatile signed __int32 *)(v13 + 72);
      v14 = *(_BYTE *)(v13 + 76);
      do
      {
        v16 = *v45 & 3 | (4 * ((unsigned __int32)*v45 >> 2) - 4);
        if ( v14 && ((4 * ((unsigned __int32)*v45 >> 2) - 4) & 0xFFFFFFFC) == 0 )
          v16 |= 2u;
        v15 = *v45;
      }
      while ( v15 != _InterlockedCompareExchange(v45, v16, v15) );
      if ( (v16 & 0xFFFFFFFC) == 0 && (v16 & 3) != 1 )
        (*(void (__fastcall **)(_QWORD))(v13 + 88))(*(_QWORD *)(v13 + 80));
    }
  }
  v17 = SpinLock[69];
  if ( v17 )
  {
    v46 = (volatile signed __int32 *)(v17 + 104);
    v18 = *(_BYTE *)(v17 + 108);
    do
    {
      v20 = *v46 & 3 | (4 * ((unsigned __int32)*v46 >> 2) - 4);
      if ( v18 && ((4 * ((unsigned __int32)*v46 >> 2) - 4) & 0xFFFFFFFC) == 0 )
        v20 |= 2u;
      v19 = *v46;
    }
    while ( v19 != _InterlockedCompareExchange(v46, v20, v19) );
    if ( (v20 & 0xFFFFFFFC) == 0 && (v20 & 3) != 1 )
      (*(void (__fastcall **)(_QWORD))(v17 + 120))(*(_QWORD *)(v17 + 112));
  }
  if ( *((_DWORD *)SpinLock + 6) == 6 && (SpinLock[4] & 0x10) == 0 )
  {
    if ( (SpinLock[21] & 4) != 0 )
      _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
    if ( SpinLock[17] )
      IpSecAleDestroyExtensibleContext();
    v21 = (volatile signed __int32 *)SpinLock[32];
    if ( v21 )
      _InterlockedDecrement(v21);
    if ( SpinLock[27] )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &v43);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      WfpAlepFreePeerTokenInformation(SpinLock + 27);
      KeReleaseInStackQueuedSpinLock(&v43);
    }
    v22 = SpinLock[28];
    if ( v22 && _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 24), 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v22);
    if ( !SpinLock[40] && (SpinLock[4] & 0x100000) == 0 && (SpinLock[37] & 1) != 0 )
    {
      IppDereferenceLocalAddress(SpinLock[60]);
      SpinLock[60] = 0LL;
    }
  }
  v23 = SpinLock[16];
  if ( v23 )
  {
    v32 = *(_SLIST_ENTRY **)(v23 + 112);
    if ( v32 )
      WfpAleReleaseCredentialInformation(v32);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23, 0xFFFFFFFF) == 1 )
    {
      if ( *(_BYTE *)(v23 + 4) )
      {
        v35 = WfpAlepDeactivateFilters(v23);
        if ( v35 || (v35 = WfpAllocateFromPerProcessorLookasideList(socketQueuePPLookasideList, &v47)) != 0 )
        {
          WfpReportError(v35, "WfpAlepSecureSocketDelete");
        }
        else
        {
          v36 = (char *)v47;
          memset(v47, 0, 0x38uLL);
          *(_DWORD *)v36 = 2;
          *(_OWORD *)(v36 + 24) = *(_OWORD *)(v23 + 12);
          *(_OWORD *)(v36 + 40) = *(_OWORD *)(v23 + 28);
          *((_DWORD *)v36 + 4) = 1;
          if ( KeGetCurrentIrql() )
            NetioInsertWorkQueue(&policyUpdateWorkQueue, v36 + 8);
          else
            WfpAlepPolicyUpdateWorkQueueRoutine(v36 + 8);
        }
      }
      v33 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v33 >= *(_DWORD *)socketPolicyPPLookasideList )
        v33 = (unsigned int)(*(_DWORD *)socketPolicyPPLookasideList - 1);
      v34 = *(_QWORD *)(*((_QWORD *)socketPolicyPPLookasideList + 4) + 8 * v33);
      if ( !*(_BYTE *)(v34 + 112) )
        PplpLazyInitializeLookasideList(
          socketPolicyPPLookasideList,
          *(_QWORD *)(*((_QWORD *)socketPolicyPPLookasideList + 4) + 8 * v33));
      ++*(_DWORD *)(v34 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v34) >= *(_WORD *)(v34 + 16) )
      {
        ++*(_DWORD *)(v34 + 32);
        (*(void (__fastcall **)(KSPIN_LOCK, __int64))(v34 + 56))(v23, v34);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v34, (PSLIST_ENTRY)v23);
      }
    }
  }
  if ( SpinLock[89] )
  {
    v37 = (void *)SpinLock[89];
    if ( v37 )
    {
      ExFreePoolWithTag(v37, 0);
      SpinLock[89] = 0LL;
    }
  }
  v24 = (_QWORD *)SpinLock[35];
  while ( v24 )
  {
    v38 = (_SLIST_ENTRY *)(v24 - 1);
    v39 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v24 = (_QWORD *)*v24;
    if ( (unsigned int)v39 >= *(_DWORD *)gEdgeIFPPLookasideList )
      v39 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
    v40 = *(_QWORD *)(*((_QWORD *)gEdgeIFPPLookasideList + 4) + 8 * v39);
    if ( !*(_BYTE *)(v40 + 112) )
      PplpLazyInitializeLookasideList(
        gEdgeIFPPLookasideList,
        *(_QWORD *)(*((_QWORD *)gEdgeIFPPLookasideList + 4) + 8 * v39));
    ++*(_DWORD *)(v40 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v40) < *(_WORD *)(v40 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v40, v38);
    }
    else
    {
      ++*(_DWORD *)(v40 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v40 + 56))(v38, v40);
    }
  }
  if ( (*((_DWORD *)SpinLock + 6) != 6 || (SpinLock[4] & 0x10) != 0) && SpinLock[87] )
  {
    KeAcquireInStackQueuedSpinLock(SpinLock, &v41);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)SpinLock[87]);
    KeReleaseInStackQueuedSpinLock(&v41);
  }
  if ( *((_DWORD *)SpinLock + 6) == 6 && (SpinLock[4] & 0x10) == 0 )
  {
    v25 = SpinLock[54];
    if ( v25 )
      AleRedirectRecordDereference(v25);
  }
  v26 = SpinLock[60];
  if ( v26 && (*((_DWORD *)SpinLock + 9) & 0x10) != 0 )
  {
    if ( *(_DWORD *)(v26 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v26);
    }
    else
    {
      v31 = *(_QWORD *)(v26 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v31
                                        + (unsigned int)(*(_DWORD *)(v31 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v31 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(v26);
      }
    }
  }
  while ( SpinLock[39] )
    TlShimPurgeLayerCache(SpinLock, SpinLock[39]);
  if ( *((_DWORD *)SpinLock + 6) != 6 || (SpinLock[4] & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(SpinLock, &v41);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    if ( SpinLock[70] )
    {
      v30 = (void *)SpinLock[70];
      if ( v30 )
        ExFreePoolWithTag(v30, 0);
      SpinLock[70] = 0xBADBADFABADBADFAuLL;
    }
    KeReleaseInStackQueuedSpinLock(&v41);
  }
  v27 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v27 >= *(_DWORD *)endpointPPLookasideList )
    v27 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  v28 = *(_QWORD *)(*((_QWORD *)endpointPPLookasideList + 4) + 8 * v27);
  if ( !*(_BYTE *)(v28 + 112) )
    PplpLazyInitializeLookasideList(
      endpointPPLookasideList,
      *(_QWORD *)(*((_QWORD *)endpointPPLookasideList + 4) + 8 * v27));
  ++*(_DWORD *)(v28 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v28) < *(_WORD *)(v28 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v28, (PSLIST_ENTRY)SpinLock);
  ++*(_DWORD *)(v28 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PKSPIN_LOCK, __int64))(v28 + 56))(SpinLock, v28);
}
