/*
 * XREFs of WfpAleFreeRemoteEndpoint @ 0x1C0002610
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDereferencePeerInformation @ 0x1C00012FC (WfpAleDereferencePeerInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C0131164 (AleRedirectRecordDereference.c)
 *     TlShimPurgeLayerCache @ 0x1C0135CD0 (TlShimPurgeLayerCache.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C013E2F8 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0144EA0 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C01458BC (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0145C78 (WfpAleReleasePeerInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C016B868 (IpSecAleDestroyExtensibleContext.c)
 */

__int64 __fastcall WfpAleFreeRemoteEndpoint(PSLIST_ENTRY ListEntry)
{
  __int64 v1; // r14
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v4; // rcx
  _SLIST_ENTRY *v5; // rsi
  int LockArray_high; // eax
  __int64 v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  __int64 v10; // rax
  _SLIST_ENTRY *v11; // rsi
  __int64 v12; // rdi
  void (__fastcall *v13)(_SLIST_ENTRY *, __int64); // rax
  _QWORD *v14; // rsi
  _SLIST_ENTRY *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdi
  int v18; // ecx
  char v19; // r9
  signed __int32 v20; // edx
  signed __int32 v21; // ecx
  __int64 result; // rax
  __int64 v23; // rax
  __int64 v24; // rdi
  _SLIST_ENTRY *v25; // rbp
  __int64 v26; // rax
  __int64 v27; // rdi
  _SLIST_ENTRY *v28; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 *v30; // [rsp+80h] [rbp+8h]
  __int64 v31; // [rsp+88h] [rbp+10h] BYREF

  v1 = *((_QWORD *)&ListEntry[28].Next + 1);
  KfdAleNotifyFlowDeletion(&ListEntry[3]);
  if ( (*(_DWORD *)(&ListEntry[10].Next + 1) & 4) != 0 )
    _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
  if ( *((_QWORD *)&ListEntry[8].Next + 1) )
    IpSecAleDestroyExtensibleContext(&ListEntry[8].Next + 1);
  Next = ListEntry[14].Next;
  if ( Next )
  {
    if ( *((_BYTE *)&Next[4].Next + 8) )
      WfpAleReleasePeerInformation(Next);
    else
      WfpAleDereferencePeerInformation((__int64)Next);
  }
  if ( *((_QWORD *)&ListEntry[13].Next + 1) )
  {
    RtlAcquireWriteLock(ListEntry, &LockHandle);
    WfpAlepFreePeerTokenInformation(&ListEntry[13].Next + 1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v4 = ListEntry[8].Next;
  if ( v4 )
    WfpAleDereferenceSecureSocketPolicy(v4);
  if ( (*(_DWORD *)(&ListEntry[15].Next + 1) & 1) != 0 )
  {
    if ( WfpAleInsertPeerInformation(
           v1,
           *((unsigned __int16 *)&ListEntry[2].Next + 4),
           ListEntry[1].Next,
           *((unsigned __int16 *)&ListEntry[2].Next + 6),
           (__int64)&v31) )
    {
      _InterlockedOr((volatile signed __int32 *)(v1 + 32), 0x40000000u);
    }
    else
    {
      *(_BYTE *)(v31 + 73) = 1;
    }
  }
  v5 = (_SLIST_ENTRY *)*((_QWORD *)&ListEntry[27].Next + 1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *((_WORD *)&ListEntry[2].Next + 4) == 2 )
  {
    v7 = (unsigned int)(LockArray_high + 1);
    if ( (unsigned int)v7 >= *(_DWORD *)v4AddressLookasideList )
      v7 = (unsigned int)(*(_DWORD *)v4AddressLookasideList - 1);
    v8 = *(_QWORD *)(*((_QWORD *)v4AddressLookasideList + 4) + 8 * v7);
    if ( !*(_BYTE *)(v8 + 112) )
      PplpLazyInitializeLookasideList(
        v4AddressLookasideList,
        *(_QWORD *)(*((_QWORD *)v4AddressLookasideList + 4) + 8 * v7));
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
    v9 = v4AddressLookasideList;
  }
  else
  {
    v23 = (unsigned int)(LockArray_high + 1);
    if ( (unsigned int)v23 >= *(_DWORD *)v6AddressLookasideList )
      v23 = (unsigned int)(*(_DWORD *)v6AddressLookasideList - 1);
    v24 = *(_QWORD *)(*((_QWORD *)v6AddressLookasideList + 4) + 8 * v23);
    if ( !*(_BYTE *)(v24 + 112) )
      PplpLazyInitializeLookasideList(
        v6AddressLookasideList,
        *(_QWORD *)(*((_QWORD *)v6AddressLookasideList + 4) + 8 * v23));
    ++*(_DWORD *)(v24 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v24) < *(_WORD *)(v24 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v24, v5);
    }
    else
    {
      ++*(_DWORD *)(v24 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v24 + 56))(v5, v24);
    }
    v9 = v6AddressLookasideList;
  }
  v10 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  v11 = ListEntry[1].Next;
  if ( (unsigned int)v10 >= *(_DWORD *)v9 )
    v10 = (unsigned int)(*(_DWORD *)v9 - 1);
  v12 = *(_QWORD *)(v9[4] + 8 * v10);
  if ( !*(_BYTE *)(v12 + 112) )
    PplpLazyInitializeLookasideList(v9, *(_QWORD *)(v9[4] + 8 * v10));
  ++*(_DWORD *)(v12 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v12) < *(_WORD *)(v12 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v12, v11);
  }
  else
  {
    v13 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v12 + 56);
    ++*(_DWORD *)(v12 + 32);
    v13(v11, v12);
  }
  v14 = (_QWORD *)*((_QWORD *)&ListEntry[17].Next + 1);
  while ( v14 )
  {
    v25 = (_SLIST_ENTRY *)(v14 - 1);
    v14 = (_QWORD *)*v14;
    v26 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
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
  while ( *((_QWORD *)&ListEntry[19].Next + 1) )
    TlShimPurgeLayerCache(ListEntry, *((_QWORD *)&ListEntry[19].Next + 1));
  v15 = ListEntry[26].Next;
  if ( v15 )
  {
    if ( *((_BYTE *)&v15[1].Next + 8) )
    {
      v28 = v15[2].Next;
      if ( v28 )
      {
        AleRedirectRecordDereference(v28);
        ListEntry[26].Next[2].Next = 0LL;
        AleRedirectRecordDereference(ListEntry[26].Next);
      }
    }
  }
  v16 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v16 >= *(_DWORD *)remoteEndpointLookasideList )
    v16 = (unsigned int)(*(_DWORD *)remoteEndpointLookasideList - 1);
  v17 = *(_QWORD *)(*((_QWORD *)remoteEndpointLookasideList + 4) + 8 * v16);
  if ( !*(_BYTE *)(v17 + 112) )
    PplpLazyInitializeLookasideList(
      remoteEndpointLookasideList,
      *(_QWORD *)(*((_QWORD *)remoteEndpointLookasideList + 4) + 8 * v16));
  ++*(_DWORD *)(v17 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v17) < *(_WORD *)(v17 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v17, ListEntry);
  }
  else
  {
    ++*(_DWORD *)(v17 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v17 + 56))(ListEntry, v17);
  }
  _InterlockedDecrement(&numRemoteEndpointTableEntries);
  v18 = currentLruLevel;
  if ( currentLruLevel > 0 && numRemoteEndpointTableEntries < *((_DWORD *)&ALE_LUID_NULL + currentLruLevel + 1) )
  {
    --currentLruLevel;
    WfpSetBucketsToEmptyLru(&LruContext, (unsigned int)dword_1C018F278[v18 - 1]);
  }
  v30 = (volatile signed __int32 *)(v1 + 104);
  v19 = *(_BYTE *)(v1 + 108);
  do
  {
    v20 = *v30;
    v21 = *v30 & 3 | (4 * ((unsigned __int32)*v30 >> 2) - 4);
    if ( v19 && ((4 * ((unsigned __int32)*v30 >> 2) - 4) & 0xFFFFFFFC) == 0 )
      v21 |= 2u;
    result = (unsigned int)_InterlockedCompareExchange(v30, v21, v20);
  }
  while ( v20 != (_DWORD)result );
  if ( (v21 & 0xFFFFFFFC) == 0 && (v21 & 3) != 1 )
    return (*(__int64 (__fastcall **)(_QWORD))(v1 + 120))(*(_QWORD *)(v1 + 112));
  return result;
}
