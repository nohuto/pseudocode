/*
 * XREFs of WfpAlepAuthorizeReceiveCompletion @ 0x1C0148730
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C007A2B0 (WfpAleFreeAleIpsecContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C0141DD0 (WfpAleReleaseAsyncCompletionLocalContext.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeReceiveCompletion(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rax
  __int64 v3; // rax
  __int64 v4; // rbx

  Next = ListEntry[1].Next;
  if ( Next )
    _InterlockedAnd((volatile signed __int32 *)&Next[2], 0xFFFF7FFF);
  WfpAleFreeAleIpsecContext((__int64)&ListEntry[5], 0);
  WfpAleReleaseAsyncCompletionLocalContext(
    *((_QWORD *)&ListEntry[12].Next + 1),
    *((_QWORD *)&ListEntry[13].Next + 1),
    0);
  v3 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v3 >= *(_DWORD *)authorizeContextPPLookasideList )
    v3 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
  v4 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v3);
  if ( !*(_BYTE *)(v4 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)authorizeContextPPLookasideList,
      *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v3));
  ++*(_DWORD *)(v4 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v4) < *(_WORD *)(v4 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v4, ListEntry);
  ++*(_DWORD *)(v4 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v4 + 56))(ListEntry, v4);
}
