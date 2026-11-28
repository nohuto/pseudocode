/*
 * XREFs of WfpAlepFreePeerInformation @ 0x1C0076F58
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0066D80 (WfpAlepEndpointCleanup.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0073FC4 (WfpAlepAuthorizeConnect.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014F884 (WfpAleDereferencePeerInformation.c)
 *     WfpAlepReleasePeerInformation @ 0x1C014FD0C (WfpAlepReleasePeerInformation.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpAleFreePeerTargetName @ 0x1C007700C (WfpAleFreePeerTargetName.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAlepFreePeerInformation(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rsi
  _SLIST_ENTRY *v3; // rcx
  int v4; // eax
  _QWORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 (__fastcall *v9)(PSLIST_ENTRY, __int64); // rax
  int LockArray_high; // eax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx

  Next = ListEntry[3].Next;
  if ( Next )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = peerAddrV4PPLookasideList;
    if ( *((_WORD *)&ListEntry[2].Next + 4) == 23 )
      v11 = peerAddrV6PPLookasideList;
    v12 = (unsigned int)(LockArray_high + 1);
    if ( (unsigned int)v12 >= *(_DWORD *)v11 )
      v12 = (unsigned int)(*(_DWORD *)v11 - 1);
    v13 = *(_QWORD *)(v11[4] + 8 * v12);
    if ( !*(_BYTE *)(v13 + 112) )
      PplpLazyInitializeLookasideList((__int64)v11, *(_QWORD *)(v11[4] + 8 * v12));
    ++*(_DWORD *)(v13 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, Next);
    }
    else
    {
      ++*(_DWORD *)(v13 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v13 + 56))(Next, v13);
    }
  }
  v3 = ListEntry[4].Next;
  if ( v3 )
    WfpAleFreePeerTargetName(v3);
  v4 = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = peerInfoPPLookasideListNoQuota;
  if ( !*((_BYTE *)&ListEntry[4].Next + 10) )
    v5 = peerInfoPPLookasideList;
  v6 = (unsigned int)(v4 + 1);
  if ( (unsigned int)v6 >= *(_DWORD *)v5 )
    v6 = (unsigned int)(*(_DWORD *)v5 - 1);
  v7 = *(_QWORD *)(v5[4] + 8 * v6);
  if ( !*(_BYTE *)(v7 + 112) )
    PplpLazyInitializeLookasideList((__int64)v5, *(_QWORD *)(v5[4] + 8 * v6));
  ++*(_DWORD *)(v7 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *(_WORD *)(v7 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, ListEntry);
  v9 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v7 + 56);
  ++*(_DWORD *)(v7 + 32);
  return (PSLIST_ENTRY)v9(ListEntry, v7);
}
