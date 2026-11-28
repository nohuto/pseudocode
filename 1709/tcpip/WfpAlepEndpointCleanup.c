/*
 * XREFs of WfpAlepEndpointCleanup @ 0x1C003B220
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C003D8E0 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0004EB0 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     WfpAleReleaseCredentialInformation @ 0x1C0012070 (WfpAleReleaseCredentialInformation.c)
 *     WfpAlepFreePeerInformation @ 0x1C0012320 (WfpAlepFreePeerInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     AleRedirectRecordDereference @ 0x1C013ECE8 (AleRedirectRecordDereference.c)
 *     TlShimPurgeLayerCache @ 0x1C0145880 (TlShimPurgeLayerCache.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x1C014BE80 (WfpAlepNotifyEndpointDeletion.c)
 *     WfpAlepDeactivateFilters @ 0x1C01502CC (WfpAlepDeactivateFilters.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0150440 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0158134 (WfpAlepFreePeerTokenInformation.c)
 *     WfpHashtableDestroy @ 0x1C0164C80 (WfpHashtableDestroy.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C018C378 (IpSecAleDestroyExtensibleContext.c)
 */

PSLIST_ENTRY __fastcall WfpAlepEndpointCleanup(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v2; // rcx
  KSPIN_LOCK v3; // rcx
  KSPIN_LOCK v4; // rax
  char v5; // r9
  signed __int32 v6; // edx
  unsigned __int32 v7; // ecx
  KSPIN_LOCK v8; // rax
  char v9; // r9
  signed __int32 v10; // edx
  unsigned __int32 v11; // ecx
  KSPIN_LOCK v12; // rax
  KSPIN_LOCK v13; // rdi
  _QWORD *v14; // rsi
  __int64 v15; // rcx
  void *v16; // rcx
  unsigned int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v22; // rsi
  char *v23; // rdi
  int v24; // edx
  _DWORD *v25; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v26; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  volatile signed __int32 *v29; // rax
  KSPIN_LOCK v30; // rcx
  KSPIN_LOCK v31; // rcx
  __int64 v32; // r9
  char v33; // r9
  signed __int32 v34; // edx
  unsigned __int32 v35; // ecx
  volatile signed __int32 *v36; // rcx
  unsigned int v37; // r8d
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // rsi
  __int64 v41; // rax
  char *v42; // rsi
  void *v43; // rcx
  _SLIST_ENTRY *v44; // r14
  unsigned int v45; // r8d
  __int64 v46; // r9
  __int64 v47; // rax
  __int64 v48; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+38h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+50h] [rbp-20h] BYREF
  volatile signed __int32 *v52; // [rsp+A0h] [rbp+30h]
  volatile signed __int32 *v53; // [rsp+A0h] [rbp+30h]
  volatile signed __int32 *v54; // [rsp+A0h] [rbp+30h]
  void *v55; // [rsp+A8h] [rbp+38h] BYREF

  if ( SpinLock[91] )
    NetioNrtDereferenceRecord();
  v2 = SpinLock[92];
  if ( v2 )
  {
    WfpAleDecrementWaitRef(v2 + 104);
    SpinLock[92] = 0LL;
  }
  if ( SpinLock[79] )
    WfpAlepNotifyEndpointDeletion(SpinLock);
  if ( SpinLock[68] )
  {
    v22 = 384LL * ((_DWORD)SpinLock[68] & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v23 = (char *)endpointHandleTable + v22;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v22 + 64), &v50);
    v24 = 0;
    if ( *((int *)v23 + 18) >= 0 )
    {
      v25 = v23 + 128;
      do
      {
        while ( *v25 )
          ;
        ++v24;
        v25 += 16;
      }
      while ( v24 <= *((_DWORD *)v23 + 18) );
    }
    RtlRemoveEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v22 + 384),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 65),
      0LL);
    v26 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v22 + 384);
    TableSize = v26->TableSize;
    NumEntries = v26->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v26) && NumEntries > 3 * v26->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v26) && NumEntries < v26->TableSize )
        ;
    }
    KeReleaseInStackQueuedSpinLock(&v50);
  }
  if ( SpinLock[62] )
  {
    v3 = SpinLock[63];
    if ( v3 )
      WfpAleDecrementWaitRef(v3 + 16);
    v4 = SpinLock[62];
    if ( v4 )
    {
      v52 = (volatile signed __int32 *)(v4 + 16);
      v5 = *(_BYTE *)(v4 + 20);
      do
      {
        v7 = *v52 & 3 | (4 * ((unsigned __int32)*v52 >> 2) - 4);
        if ( v5 && v7 < 4 )
          v7 |= 2u;
        v6 = *v52;
      }
      while ( v6 != _InterlockedCompareExchange(v52, v7, v6) );
      if ( v7 < 4 && (v7 & 3) != 1 )
        (*(void (__fastcall **)(_QWORD))(v4 + 32))(*(_QWORD *)(v4 + 24));
    }
    v8 = SpinLock[61];
    if ( v8 )
    {
      v53 = (volatile signed __int32 *)(v8 + 72);
      v9 = *(_BYTE *)(v8 + 76);
      do
      {
        v11 = *v53 & 3 | (4 * ((unsigned __int32)*v53 >> 2) - 4);
        if ( v9 && v11 < 4 )
          v11 |= 2u;
        v10 = *v53;
      }
      while ( v10 != _InterlockedCompareExchange(v53, v11, v10) );
      if ( v11 < 4 && (v11 & 3) != 1 )
        (*(void (__fastcall **)(_QWORD))(v8 + 88))(*(_QWORD *)(v8 + 80));
    }
  }
  v12 = SpinLock[69];
  if ( v12 )
  {
    v54 = (volatile signed __int32 *)(v12 + 104);
    v33 = *(_BYTE *)(v12 + 108);
    do
    {
      v35 = *v54 & 3 | (4 * ((unsigned __int32)*v54 >> 2) - 4);
      if ( v33 && v35 < 4 )
        v35 |= 2u;
      v34 = *v54;
    }
    while ( v34 != _InterlockedCompareExchange(v54, v35, v34) );
    if ( v35 < 4 && ((v35 & 1) == 0 || (v35 & 2) != 0) )
      (*(void (__fastcall **)(_QWORD))(v12 + 120))(*(_QWORD *)(v12 + 112));
  }
  if ( *((_DWORD *)SpinLock + 6) == 6 && (SpinLock[4] & 0x10) == 0 )
  {
    if ( (SpinLock[21] & 4) != 0 )
      _InterlockedAdd(&gIPSecRequireSecurityConnectionCount, 0xFFFFFFFF);
    if ( SpinLock[17] )
      IpSecAleDestroyExtensibleContext();
    v29 = (volatile signed __int32 *)SpinLock[32];
    if ( v29 )
      _InterlockedAdd(v29, 0xFFFFFFFF);
    if ( SpinLock[27] )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &v51);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      WfpAlepFreePeerTokenInformation(SpinLock + 27);
      KeReleaseInStackQueuedSpinLock(&v51);
    }
    v30 = SpinLock[28];
    if ( v30 && _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 24), 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v30);
    if ( !SpinLock[40] && (SpinLock[4] & 0x100000) == 0 && (SpinLock[37] & 1) != 0 )
    {
      IppDereferenceLocalAddress(SpinLock[60]);
      SpinLock[60] = 0LL;
    }
  }
  v13 = SpinLock[16];
  if ( v13 )
  {
    v36 = *(volatile signed __int32 **)(v13 + 112);
    if ( v36 )
      WfpAleReleaseCredentialInformation(v36);
    if ( !_InterlockedDecrement((volatile signed __int32 *)v13) )
    {
      if ( *(_BYTE *)(v13 + 4) )
      {
        v41 = WfpAlepDeactivateFilters(v13);
        if ( v41
          || (v41 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, (PSLIST_ENTRY *)&v55)) != 0 )
        {
          WfpReportError(v41, "WfpAlepSecureSocketDelete");
        }
        else
        {
          v42 = (char *)v55;
          memset(v55, 0, 0x38uLL);
          *(_DWORD *)v42 = 2;
          *(_OWORD *)(v42 + 24) = *(_OWORD *)(v13 + 12);
          *(_OWORD *)(v42 + 40) = *(_OWORD *)(v13 + 28);
          *((_DWORD *)v42 + 4) = 1;
          if ( KeGetCurrentIrql() )
            NetioInsertWorkQueue(&policyUpdateWorkQueue, v42 + 8);
          else
            WfpAlepPolicyUpdateWorkQueueRoutine(v42 + 8);
        }
      }
      v37 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v38 = *((_QWORD *)socketPolicyPPLookasideList + 4);
      v39 = (unsigned int)(*(_DWORD *)socketPolicyPPLookasideList - 1);
      if ( v37 < *(_DWORD *)socketPolicyPPLookasideList )
        v39 = v37;
      v40 = *(_QWORD *)(v38 + 8 * v39);
      if ( !*(_BYTE *)(v40 + 112) )
        PplpLazyInitializeLookasideList((__int64)socketPolicyPPLookasideList, *(_QWORD *)(v38 + 8 * v39));
      ++*(_DWORD *)(v40 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v40) >= *(_WORD *)(v40 + 16) )
      {
        ++*(_DWORD *)(v40 + 32);
        (*(void (__fastcall **)(KSPIN_LOCK, __int64))(v40 + 56))(v13, v40);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v40, (PSLIST_ENTRY)v13);
      }
    }
  }
  if ( SpinLock[89] )
  {
    v43 = (void *)SpinLock[89];
    if ( v43 )
    {
      ExFreePoolWithTag(v43, 0);
      SpinLock[89] = 0LL;
    }
  }
  v14 = (_QWORD *)SpinLock[35];
  while ( v14 )
  {
    v44 = (_SLIST_ENTRY *)(v14 - 1);
    v14 = (_QWORD *)*v14;
    v45 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v46 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
    v47 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
    if ( v45 < *(_DWORD *)gEdgeIFPPLookasideList )
      v47 = v45;
    v48 = *(_QWORD *)(v46 + 8 * v47);
    if ( !*(_BYTE *)(v48 + 112) )
      PplpLazyInitializeLookasideList((__int64)gEdgeIFPPLookasideList, *(_QWORD *)(v46 + 8 * v47));
    ++*(_DWORD *)(v48 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v48) < *(_WORD *)(v48 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v48, v44);
    }
    else
    {
      ++*(_DWORD *)(v48 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v48 + 56))(v44, v48);
    }
  }
  if ( (*((_DWORD *)SpinLock + 6) != 6 || (SpinLock[4] & 0x10) != 0) && SpinLock[87] )
  {
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)SpinLock[87]);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( *((_DWORD *)SpinLock + 6) == 6 && (SpinLock[4] & 0x10) == 0 )
  {
    v31 = SpinLock[54];
    if ( v31 )
      AleRedirectRecordDereference(v31);
  }
  v15 = SpinLock[60];
  if ( v15 && (*((_DWORD *)SpinLock + 9) & 0x10) != 0 )
  {
    if ( *(_DWORD *)(v15 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v15);
    }
    else
    {
      v32 = *(_QWORD *)(v15 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v32
                                        + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(v15);
      }
    }
  }
  while ( SpinLock[39] )
    TlShimPurgeLayerCache(SpinLock, SpinLock[39]);
  if ( *((_DWORD *)SpinLock + 6) != 6 || (SpinLock[4] & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    if ( SpinLock[70] )
    {
      v16 = (void *)SpinLock[70];
      if ( v16 )
        ExFreePoolWithTag(v16, 0);
      SpinLock[70] = 0xBADBADFABADBADFAuLL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v17 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v18 = *((_QWORD *)endpointPPLookasideList + 4);
  v19 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  if ( v17 < *(_DWORD *)endpointPPLookasideList )
    v19 = v17;
  v20 = *(_QWORD *)(v18 + 8 * v19);
  if ( !*(_BYTE *)(v20 + 112) )
    PplpLazyInitializeLookasideList((__int64)endpointPPLookasideList, *(_QWORD *)(v18 + 8 * v19));
  ++*(_DWORD *)(v20 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v20) < *(_WORD *)(v20 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v20, (PSLIST_ENTRY)SpinLock);
  ++*(_DWORD *)(v20 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PKSPIN_LOCK, __int64))(v20 + 56))(SpinLock, v20);
}
