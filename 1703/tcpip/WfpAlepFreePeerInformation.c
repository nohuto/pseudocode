/*
 * XREFs of WfpAlepFreePeerInformation @ 0x1C0057AF4
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C003B6E0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C003D3F0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepSetPeerTarget @ 0x1C0058BA0 (WfpAlepSetPeerTarget.c)
 *     WfpAlepAuthorizeReceive @ 0x1C005B490 (WfpAlepAuthorizeReceive.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C007A2B0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0141A54 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0141F94 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0145E5C (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C0146024 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAlepReleasePeerInformation @ 0x1C014EE64 (WfpAlepReleasePeerInformation.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAlepFreePeerInformation(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rsi
  _SLIST_ENTRY *v3; // rbx
  void *v4; // rcx
  void *v5; // rcx
  int v6; // eax
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v11)(PSLIST_ENTRY, __int64); // rax
  int LockArray_high; // eax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbx

  Next = ListEntry[3].Next;
  if ( Next )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v13 = peerAddrV4PPLookasideList;
    if ( *((_WORD *)&ListEntry[2].Next + 4) == 23 )
      v13 = peerAddrV6PPLookasideList;
    v14 = (unsigned int)(LockArray_high + 1);
    if ( (unsigned int)v14 >= *(_DWORD *)v13 )
      v14 = (unsigned int)(*(_DWORD *)v13 - 1);
    v15 = *(_QWORD *)(v13[4] + 8 * v14);
    if ( !*(_BYTE *)(v15 + 112) )
      PplpLazyInitializeLookasideList(v13, *(_QWORD *)(v13[4] + 8 * v14));
    ++*(_DWORD *)(v15 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v15) < *(_WORD *)(v15 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v15, Next);
    }
    else
    {
      ++*(_DWORD *)(v15 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v15 + 56))(Next, v15);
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
  v6 = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = peerInfoPPLookasideListNoQuota;
  if ( !*((_BYTE *)&ListEntry[4].Next + 10) )
    v7 = peerInfoPPLookasideList;
  v8 = (unsigned int)(v6 + 1);
  if ( (unsigned int)v8 >= *(_DWORD *)v7 )
    v8 = (unsigned int)(*(_DWORD *)v7 - 1);
  v9 = *(_QWORD *)(v7[4] + 8 * v8);
  if ( !*(_BYTE *)(v9 + 112) )
    PplpLazyInitializeLookasideList(v7, *(_QWORD *)(v7[4] + 8 * v8));
  ++*(_DWORD *)(v9 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v9) < *(_WORD *)(v9 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v9, ListEntry);
  v11 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v9 + 56);
  ++*(_DWORD *)(v9 + 32);
  return (PSLIST_ENTRY)v11(ListEntry, v9);
}
