/*
 * XREFs of WfpAlepEndpointCleanup @ 0x1C0001DE0
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C000B1A0 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpAlepNotifyEndpointDeletion @ 0x1C0001C14 (WfpAlepNotifyEndpointDeletion.c)
 *     WfpAlepFreePeerInformation @ 0x1C000246C (WfpAlepFreePeerInformation.c)
 *     WfpAleReleaseCredentialInformation @ 0x1C0002590 (WfpAleReleaseCredentialInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C0131164 (AleRedirectRecordDereference.c)
 *     TlShimPurgeLayerCache @ 0x1C0135CD0 (TlShimPurgeLayerCache.c)
 *     WfpAlepDeactivateFilters @ 0x1C013E7DC (WfpAlepDeactivateFilters.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C013E930 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0144EA0 (WfpAlepFreePeerTokenInformation.c)
 *     WfpHashtableDestroy @ 0x1C014DB58 (WfpHashtableDestroy.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C016B868 (IpSecAleDestroyExtensibleContext.c)
 */

PSLIST_ENTRY __fastcall WfpAlepEndpointCleanup(__int64 a1)
{
  __int64 v2; // rsi
  char *v3; // rdi
  int v4; // edx
  _DWORD *v5; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v6; // rdi
  unsigned int NonEmptyBuckets; // r8d
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  char v11; // r9
  signed __int32 v12; // edx
  signed __int32 v13; // ecx
  __int64 v14; // rax
  char v15; // r9
  signed __int32 v16; // edx
  signed __int32 v17; // ecx
  volatile signed __int32 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rsi
  _SLIST_ENTRY *v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdi
  void *v26; // rcx
  _QWORD *v27; // rsi
  _SLIST_ENTRY *v28; // rbp
  __int64 v29; // rax
  __int64 v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+38h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+50h] [rbp-38h] BYREF
  volatile signed __int32 *v40; // [rsp+90h] [rbp+8h]
  volatile signed __int32 *v41; // [rsp+90h] [rbp+8h]
  _QWORD *v42; // [rsp+98h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a1 + 584) )
    WfpAlepNotifyEndpointDeletion(a1);
  if ( *(_QWORD *)(a1 + 496) )
  {
    v2 = 384LL * (*(_DWORD *)(a1 + 496) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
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
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 472),
      0LL);
    v6 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v2 + 384);
    NonEmptyBuckets = v6->NonEmptyBuckets;
    if ( v6->NumEntries <= 8 * NonEmptyBuckets )
    {
      if ( NonEmptyBuckets < 25 * v6->TableSize / 0x64 )
      {
        while ( RtlContractHashTable(v6) && v6->NonEmptyBuckets < 25 * v6->TableSize / 0x64 )
          ;
      }
    }
    else
    {
      while ( RtlExpandHashTable(v6) && v6->NumEntries > 8 * v6->NonEmptyBuckets )
        ;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( *(_QWORD *)(a1 + 448) )
  {
    v8 = *(_QWORD *)(a1 + 456);
    if ( v8 )
      WfpAleDecrementWaitRef(v8 + 16);
    v9 = *(_QWORD *)(a1 + 448);
    if ( v9 )
      WfpAleDecrementWaitRef(v9 + 16);
    v10 = *(_QWORD *)(a1 + 440);
    if ( v10 )
    {
      v40 = (volatile signed __int32 *)(v10 + 72);
      v11 = *(_BYTE *)(v10 + 76);
      do
      {
        v13 = *v40 & 3 | (4 * ((unsigned __int32)*v40 >> 2) - 4);
        if ( v11 && ((4 * ((unsigned __int32)*v40 >> 2) - 4) & 0xFFFFFFFC) == 0 )
          v13 |= 2u;
        v12 = *v40;
      }
      while ( v12 != _InterlockedCompareExchange(v40, v13, v12) );
      if ( (v13 & 0xFFFFFFFC) == 0 && ((v13 & 1) == 0 || (v13 & 2) != 0) )
        (*(void (__fastcall **)(_QWORD))(v10 + 88))(*(_QWORD *)(v10 + 80));
    }
  }
  v14 = *(_QWORD *)(a1 + 504);
  if ( v14 )
  {
    v41 = (volatile signed __int32 *)(v14 + 104);
    v15 = *(_BYTE *)(v14 + 108);
    do
    {
      v17 = *v41 & 3 | (4 * ((unsigned __int32)*v41 >> 2) - 4);
      if ( v15 && ((4 * ((unsigned __int32)*v41 >> 2) - 4) & 0xFFFFFFFC) == 0 )
        v17 |= 2u;
      v16 = *v41;
    }
    while ( v16 != _InterlockedCompareExchange(v41, v17, v16) );
    if ( (v17 & 0xFFFFFFFC) == 0 && ((v17 & 1) == 0 || (v17 & 2) != 0) )
      (*(void (__fastcall **)(_QWORD))(v14 + 120))(*(_QWORD *)(v14 + 112));
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 168) & 4) != 0 )
      _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
    if ( *(_QWORD *)(a1 + 136) )
      IpSecAleDestroyExtensibleContext(a1 + 136);
    v18 = *(volatile signed __int32 **)(a1 + 256);
    if ( v18 )
      _InterlockedDecrement(v18);
    if ( *(_QWORD *)(a1 + 216) )
    {
      RtlAcquireWriteLock(a1, &v38);
      WfpAlepFreePeerTokenInformation(a1 + 216);
      KeReleaseInStackQueuedSpinLock(&v38);
    }
    v19 = *(_QWORD *)(a1 + 224);
    if ( v19 && _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 24), 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v19);
    if ( !*(_QWORD *)(a1 + 320) && (*(_DWORD *)(a1 + 32) & 0x100000) == 0 && (*(_BYTE *)(a1 + 296) & 1) != 0 )
    {
      IppDereferenceLocalAddress(*(_QWORD *)(a1 + 432));
      *(_QWORD *)(a1 + 432) = 0LL;
    }
  }
  v20 = *(_QWORD *)(a1 + 128);
  if ( v20 )
  {
    v21 = *(_SLIST_ENTRY **)(v20 + 112);
    if ( v21 )
      WfpAleReleaseCredentialInformation(v21);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20, 0xFFFFFFFF) == 1 )
    {
      if ( *(_BYTE *)(v20 + 4) )
      {
        v22 = WfpAlepDeactivateFilters(v20);
        if ( v22 || (v22 = WfpAllocateFromPerProcessorLookasideList(socketQueuePPLookasideList, &v42)) != 0 )
        {
          WfpReportError(v22, "WfpAlepSecureSocketDelete");
        }
        else
        {
          v23 = v42;
          *v42 = 0LL;
          v23[1] = 0LL;
          v23[2] = 0LL;
          v23[3] = 0LL;
          v23[4] = 0LL;
          v23[5] = 0LL;
          v23[6] = 0LL;
          *(_DWORD *)v23 = 2;
          *(_OWORD *)(v23 + 3) = *(_OWORD *)(v20 + 12);
          *(_OWORD *)(v23 + 5) = *(_OWORD *)(v20 + 28);
          *((_DWORD *)v23 + 4) = 1;
          if ( KeGetCurrentIrql() )
            NetioInsertWorkQueue(&policyUpdateWorkQueue, v23 + 1);
          else
            WfpAlepPolicyUpdateWorkQueueRoutine(v23 + 1);
        }
      }
      v24 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v24 >= *(_DWORD *)socketPolicyPPLookasideList )
        v24 = (unsigned int)(*(_DWORD *)socketPolicyPPLookasideList - 1);
      v25 = *(_QWORD *)(*((_QWORD *)socketPolicyPPLookasideList + 4) + 8 * v24);
      if ( !*(_BYTE *)(v25 + 112) )
        PplpLazyInitializeLookasideList(
          socketPolicyPPLookasideList,
          *(_QWORD *)(*((_QWORD *)socketPolicyPPLookasideList + 4) + 8 * v24));
      ++*(_DWORD *)(v25 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v25) < *(_WORD *)(v25 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v25, (PSLIST_ENTRY)v20);
      }
      else
      {
        ++*(_DWORD *)(v25 + 32);
        (*(void (__fastcall **)(__int64, __int64))(v25 + 56))(v20, v25);
      }
    }
  }
  if ( *(_QWORD *)(a1 + 664) )
  {
    v26 = *(void **)(a1 + 664);
    if ( v26 )
    {
      ExFreePoolWithTag(v26, 0);
      *(_QWORD *)(a1 + 664) = 0LL;
    }
  }
  v27 = *(_QWORD **)(a1 + 280);
  while ( v27 )
  {
    v28 = (_SLIST_ENTRY *)(v27 - 1);
    v27 = (_QWORD *)*v27;
    v29 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v29 >= *(_DWORD *)gEdgeIFPPLookasideList )
      v29 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
    v30 = *(_QWORD *)(*((_QWORD *)gEdgeIFPPLookasideList + 4) + 8 * v29);
    if ( !*(_BYTE *)(v30 + 112) )
      PplpLazyInitializeLookasideList(
        gEdgeIFPPLookasideList,
        *(_QWORD *)(*((_QWORD *)gEdgeIFPPLookasideList + 4) + 8 * v29));
    ++*(_DWORD *)(v30 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v30) < *(_WORD *)(v30 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v30, v28);
    }
    else
    {
      ++*(_DWORD *)(v30 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v30 + 56))(v28, v30);
    }
  }
  if ( (*(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0) && *(_QWORD *)(a1 + 648) )
  {
    RtlAcquireWriteLock(a1, &v39);
    WfpHashtableDestroy(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 648));
    KeReleaseInStackQueuedSpinLock(&v39);
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
  {
    v31 = *(_QWORD *)(a1 + 416);
    if ( v31 )
      AleRedirectRecordDereference(v31);
  }
  v32 = *(_QWORD *)(a1 + 432);
  if ( v32 && (*(_DWORD *)(a1 + 36) & 0x10) != 0 )
  {
    if ( *(_DWORD *)(v32 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress();
    }
    else
    {
      v33 = *(_QWORD *)(v32 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v33
                                        + (unsigned int)(*(_DWORD *)(v33 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v33 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v33 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress();
      }
    }
  }
  while ( *(_QWORD *)(a1 + 312) )
    TlShimPurgeLayerCache(a1, *(_QWORD *)(a1 + 312));
  v34 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v34 >= *(_DWORD *)endpointPPLookasideList )
    v34 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  v35 = *(_QWORD *)(*((_QWORD *)endpointPPLookasideList + 4) + 8 * v34);
  if ( !*(_BYTE *)(v35 + 112) )
    PplpLazyInitializeLookasideList(
      endpointPPLookasideList,
      *(_QWORD *)(*((_QWORD *)endpointPPLookasideList + 4) + 8 * v34));
  ++*(_DWORD *)(v35 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v35) < *(_WORD *)(v35 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v35, (PSLIST_ENTRY)a1);
  ++*(_DWORD *)(v35 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(__int64, __int64))(v35 + 56))(a1, v35);
}
