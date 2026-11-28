/*
 * XREFs of WfpAleFreeRemoteEndpoint @ 0x1C003B6E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C0057AF4 (WfpAlepFreePeerInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C0137CA8 (AleRedirectRecordDereference.c)
 *     TlShimPurgeLayerCache @ 0x1C013C9A8 (TlShimPurgeLayerCache.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0146064 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014D6E4 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C014E910 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C014ECD8 (WfpAleReleasePeerInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C017E488 (IpSecAleDestroyExtensibleContext.c)
 */

__int64 __fastcall WfpAleFreeRemoteEndpoint(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // r14
  KSPIN_LOCK v3; // rcx
  _SLIST_ENTRY *v4; // rcx
  _SLIST_ENTRY *v5; // rsi
  int LockArray_high; // eax
  __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // eax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  _SLIST_ENTRY *v12; // rsi
  __int64 v13; // rdi
  void (__fastcall *v14)(_SLIST_ENTRY *, __int64); // rax
  _QWORD *v15; // rsi
  KSPIN_LOCK v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdi
  char v19; // r9
  signed __int32 v20; // edx
  signed __int32 v21; // ecx
  __int64 result; // rax
  __int64 v23; // rax
  __int64 v24; // rdi
  _SLIST_ENTRY *v25; // rbp
  __int64 v26; // rax
  __int64 v27; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 *v29; // [rsp+80h] [rbp+8h]
  size_t Size; // [rsp+88h] [rbp+10h] BYREF

  v1 = SpinLock[63];
  KfdAleNotifyFlowDeletion(SpinLock + 6);
  if ( (SpinLock[21] & 4) != 0 )
    _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
  if ( SpinLock[17] )
    IpSecAleDestroyExtensibleContext();
  v3 = SpinLock[28];
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 72) )
    {
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v3);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v3);
    }
  }
  if ( SpinLock[27] )
  {
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    WfpAlepFreePeerTokenInformation(SpinLock + 27);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v4 = (_SLIST_ENTRY *)SpinLock[16];
  if ( v4 )
    WfpAleDereferenceSecureSocketPolicy(v4);
  if ( (SpinLock[31] & 1) != 0 )
  {
    if ( WfpAleInsertPeerInformation(
           v1,
           *((unsigned __int16 *)SpinLock + 20),
           SpinLock[2],
           *((unsigned __int16 *)SpinLock + 22),
           (size_t)&Size) )
    {
      _InterlockedOr((volatile signed __int32 *)(v1 + 32), 0x40000000u);
    }
    else
    {
      *(_BYTE *)(Size + 73) = 1;
    }
  }
  v5 = (_SLIST_ENTRY *)SpinLock[61];
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v7 = (unsigned int)(LockArray_high + 1);
    if ( (unsigned int)v7 >= *(_DWORD *)V4AddressLookasideList )
      v7 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    v8 = *(_QWORD *)(*((_QWORD *)V4AddressLookasideList + 4) + 8 * v7);
    if ( !*(_BYTE *)(v8 + 112) )
      PplpLazyInitializeLookasideList(
        V4AddressLookasideList,
        *(_QWORD *)(*((_QWORD *)V4AddressLookasideList + 4) + 8 * v7));
    ++*(_DWORD *)(v8 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v8) < *(_WORD *)(v8 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v8, v5);
    }
    else
    {
      ++*(_DWORD *)(v8 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v8 + 56))(v5, v8);
    }
    v9 = HIDWORD(KeGetPcr()[1].LockArray);
    v10 = V4AddressLookasideList;
  }
  else
  {
    v23 = (unsigned int)(LockArray_high + 1);
    if ( (unsigned int)v23 >= *(_DWORD *)V6AddressLookasideList )
      v23 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
    v24 = *(_QWORD *)(*((_QWORD *)V6AddressLookasideList + 4) + 8 * v23);
    if ( !*(_BYTE *)(v24 + 112) )
      PplpLazyInitializeLookasideList(
        V6AddressLookasideList,
        *(_QWORD *)(*((_QWORD *)V6AddressLookasideList + 4) + 8 * v23));
    ++*(_DWORD *)(v24 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v24) >= *(_WORD *)(v24 + 16) )
    {
      ++*(_DWORD *)(v24 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v24 + 56))(v5, v24);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v24, v5);
    }
    v9 = HIDWORD(KeGetPcr()[1].LockArray);
    v10 = V6AddressLookasideList;
  }
  v11 = (unsigned int)(v9 + 1);
  v12 = (_SLIST_ENTRY *)SpinLock[2];
  if ( (unsigned int)v11 >= *(_DWORD *)v10 )
    v11 = (unsigned int)(*(_DWORD *)v10 - 1);
  v13 = *(_QWORD *)(v10[4] + 8 * v11);
  if ( !*(_BYTE *)(v13 + 112) )
    PplpLazyInitializeLookasideList(v10, *(_QWORD *)(v10[4] + 8 * v11));
  ++*(_DWORD *)(v13 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, v12);
  }
  else
  {
    v14 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v13 + 56);
    ++*(_DWORD *)(v13 + 32);
    v14(v12, v13);
  }
  v15 = (_QWORD *)SpinLock[35];
  while ( v15 )
  {
    v25 = (_SLIST_ENTRY *)(v15 - 1);
    v26 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v15 = (_QWORD *)*v15;
    if ( (unsigned int)v26 >= *(_DWORD *)gEdgeIFPPLookasideList )
      v26 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
    v27 = *(_QWORD *)(*((_QWORD *)gEdgeIFPPLookasideList + 4) + 8 * v26);
    if ( !*(_BYTE *)(v27 + 112) )
      PplpLazyInitializeLookasideList(
        gEdgeIFPPLookasideList,
        *(_QWORD *)(*((_QWORD *)gEdgeIFPPLookasideList + 4) + 8 * v26));
    ++*(_DWORD *)(v27 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v27) < *(_WORD *)(v27 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v27, v25);
    }
    else
    {
      ++*(_DWORD *)(v27 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v27 + 56))(v25, v27);
    }
  }
  while ( SpinLock[39] )
    TlShimPurgeLayerCache(SpinLock, SpinLock[39]);
  v16 = SpinLock[54];
  if ( v16 && *(_BYTE *)(v16 + 24) && *(_QWORD *)(v16 + 32) )
  {
    ((void (*)(void))AleRedirectRecordDereference)();
    *(_QWORD *)(SpinLock[54] + 32) = 0LL;
    AleRedirectRecordDereference(SpinLock[54]);
  }
  v17 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v17 >= *(_DWORD *)RemoteEndpointLookasideList )
    v17 = (unsigned int)(*(_DWORD *)RemoteEndpointLookasideList - 1);
  v18 = *(_QWORD *)(*((_QWORD *)RemoteEndpointLookasideList + 4) + 8 * v17);
  if ( !*(_BYTE *)(v18 + 112) )
    PplpLazyInitializeLookasideList(
      RemoteEndpointLookasideList,
      *(_QWORD *)(*((_QWORD *)RemoteEndpointLookasideList + 4) + 8 * v17));
  ++*(_DWORD *)(v18 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v18) < *(_WORD *)(v18 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, (PSLIST_ENTRY)SpinLock);
  }
  else
  {
    ++*(_DWORD *)(v18 + 32);
    (*(void (__fastcall **)(PKSPIN_LOCK, __int64))(v18 + 56))(SpinLock, v18);
  }
  if ( CurrentLifeTimeThresholdIndex > 0
    && *((_DWORD *)pRemoteEndpointTable + 1) * *((_DWORD *)pRemoteEndpointTable + 11) < (unsigned int)nFlows[CurrentLifeTimeThresholdIndex - 1] )
  {
    --CurrentLifeTimeThresholdIndex;
  }
  v29 = (volatile signed __int32 *)(v1 + 104);
  v19 = *(_BYTE *)(v1 + 108);
  do
  {
    v20 = *v29;
    v21 = *v29 & 3 | (4 * ((unsigned __int32)*v29 >> 2) - 4);
    if ( v19 && ((4 * ((unsigned __int32)*v29 >> 2) - 4) & 0xFFFFFFFC) == 0 )
      v21 |= 2u;
    result = (unsigned int)_InterlockedCompareExchange(v29, v21, v20);
  }
  while ( v20 != (_DWORD)result );
  if ( (v21 & 0xFFFFFFFC) == 0 && (v21 & 3) != 1 )
    return (*(__int64 (__fastcall **)(_QWORD))(v1 + 120))(*(_QWORD *)(v1 + 112));
  return result;
}
