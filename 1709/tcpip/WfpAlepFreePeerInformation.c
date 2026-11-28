/*
 * XREFs of WfpAlepFreePeerInformation @ 0x1C0012320
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C0012DBC (WfpAlepSetPeerTarget.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00349D8 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C0035D98 (WfpAlepAuthorizeSend.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C00371D0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C003B220 (WfpAlepEndpointCleanup.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0079DE0 (WfpAlepAuthorizeReceive.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C014B7D4 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C014B9D0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C014BD54 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C014FBD8 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C014FDA0 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0159034 (WfpAlepReleasePeerInformation.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAlepFreePeerInformation(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rsi
  _SLIST_ENTRY *v3; // rbx
  void *v4; // rcx
  void *v5; // rcx
  _QWORD *v6; // rcx
  unsigned int v7; // r8d
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v12)(PSLIST_ENTRY, __int64); // rax
  int LockArray_high; // eax
  _QWORD *v14; // rcx
  unsigned int v15; // r8d
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rbx

  Next = ListEntry[3].Next;
  if ( Next )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v14 = peerAddrV4PPLookasideList;
    if ( *((_WORD *)&ListEntry[2].Next + 4) == 23 )
      v14 = peerAddrV6PPLookasideList;
    v15 = LockArray_high + 1;
    v16 = v14[4];
    v17 = (unsigned int)(*(_DWORD *)v14 - 1);
    if ( v15 < *(_DWORD *)v14 )
      v17 = v15;
    v18 = *(_QWORD *)(v16 + 8 * v17);
    if ( !*(_BYTE *)(v18 + 112) )
      PplpLazyInitializeLookasideList(v14, *(_QWORD *)(v16 + 8 * v17));
    ++*(_DWORD *)(v18 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v18) < *(_WORD *)(v18 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, Next);
    }
    else
    {
      ++*(_DWORD *)(v18 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v18 + 56))(Next, v18);
    }
  }
  v3 = ListEntry[4].Next;
  if ( v3 )
  {
    v4 = (void *)*((_QWORD *)&v3->Next + 1);
    if ( v4 )
      ExFreePoolWithTag(v4, 0x54506C41u);
    *((_QWORD *)&v3->Next + 1) = 0xBADBADFABADBADFAuLL;
    v5 = (void *)*((_QWORD *)&v3[1].Next + 1);
    if ( v5 )
      ExFreePoolWithTag(v5, 0x54506C41u);
    *((_QWORD *)&v3[1].Next + 1) = 0xBADBADFABADBADFAuLL;
    ExFreePoolWithTag(v3, 0x54506C41u);
  }
  v6 = peerInfoPPLookasideListNoQuota;
  v7 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  if ( !*((_BYTE *)&ListEntry[4].Next + 10) )
    v6 = peerInfoPPLookasideList;
  v8 = v6[4];
  v9 = (unsigned int)(*(_DWORD *)v6 - 1);
  if ( v7 < *(_DWORD *)v6 )
    v9 = v7;
  v10 = *(_QWORD *)(v8 + 8 * v9);
  if ( !*(_BYTE *)(v10 + 112) )
    PplpLazyInitializeLookasideList(v6, *(_QWORD *)(v8 + 8 * v9));
  ++*(_DWORD *)(v10 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v10) < *(_WORD *)(v10 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, ListEntry);
  v12 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v10 + 56);
  ++*(_DWORD *)(v10 + 32);
  return (PSLIST_ENTRY)v12(ListEntry, v10);
}
