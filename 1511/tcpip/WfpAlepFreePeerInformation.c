/*
 * XREFs of WfpAlepFreePeerInformation @ 0x1C000246C
 * Callers:
 *     WfpAleDereferencePeerInformation @ 0x1C00012FC (WfpAleDereferencePeerInformation.c)
 *     WfpAlepEndpointCleanup @ 0x1C0001DE0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0145DE4 (WfpAlepReleasePeerInformation.c)
 * Callees:
 *     WfpAleFreePeerTargetName @ 0x1C0002520 (WfpAleFreePeerTargetName.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAlepFreePeerInformation(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rsi
  int v3; // eax
  _QWORD *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 (__fastcall *v8)(PSLIST_ENTRY, __int64); // rax
  int LockArray_high; // eax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rbx

  Next = ListEntry[3].Next;
  if ( Next )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v10 = peerAddrV4PPLookasideList;
    if ( *((_WORD *)&ListEntry[2].Next + 4) == 23 )
      v10 = peerAddrV6PPLookasideList;
    v11 = (unsigned int)(LockArray_high + 1);
    if ( (unsigned int)v11 >= *(_DWORD *)v10 )
      v11 = (unsigned int)(*(_DWORD *)v10 - 1);
    v12 = *(_QWORD *)(v10[4] + 8 * v11);
    if ( !*(_BYTE *)(v12 + 112) )
      PplpLazyInitializeLookasideList(v10, *(_QWORD *)(v10[4] + 8 * v11));
    ++*(_DWORD *)(v12 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v12) < *(_WORD *)(v12 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v12, Next);
    }
    else
    {
      ++*(_DWORD *)(v12 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v12 + 56))(Next, v12);
    }
  }
  if ( ListEntry[4].Next )
    WfpAleFreePeerTargetName();
  v3 = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = peerInfoPPLookasideListNoQuota;
  if ( !*((_BYTE *)&ListEntry[4].Next + 10) )
    v4 = peerInfoPPLookasideList;
  v5 = (unsigned int)(v3 + 1);
  if ( (unsigned int)v5 >= *(_DWORD *)v4 )
    v5 = (unsigned int)(*(_DWORD *)v4 - 1);
  v6 = *(_QWORD *)(v4[4] + 8 * v5);
  if ( !*(_BYTE *)(v6 + 112) )
    PplpLazyInitializeLookasideList(v4, *(_QWORD *)(v4[4] + 8 * v5));
  ++*(_DWORD *)(v6 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v6) < *(_WORD *)(v6 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v6, ListEntry);
  v8 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v6 + 56);
  ++*(_DWORD *)(v6 + 32);
  return (PSLIST_ENTRY)v8(ListEntry, v6);
}
