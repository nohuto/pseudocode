/*
 * XREFs of WfpAlepAuthorizeConnectSecureCompletion @ 0x1C0149B50
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01497D0 (WfpAlepAuthorizeCompletionCommon.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeConnectSecureCompletion(PSLIST_ENTRY ListEntry, __int64 a2)
{
  _SLIST_ENTRY *Next; // rbx
  __int64 v4; // rax
  __int64 v5; // rbx

  Next = ListEntry[1].Next;
  if ( (int)a2 >= 0 )
    _InterlockedOr((volatile signed __int32 *)&Next[2], 0x100000u);
  WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, a2);
  _InterlockedAnd((volatile signed __int32 *)&Next[2], 0xFFFF7FFF);
  v4 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v4 >= *(_DWORD *)authorizeContextPPLookasideList )
    v4 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
  v5 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v4);
  if ( !*(_BYTE *)(v5 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)authorizeContextPPLookasideList,
      *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v4));
  ++*(_DWORD *)(v5 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v5) < *(_WORD *)(v5 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v5, ListEntry);
  ++*(_DWORD *)(v5 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v5 + 56))(ListEntry, v5);
}
