/*
 * XREFs of WfpAlepAuthorizeConnectSecureCompletion @ 0x1C01534A0
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0153100 (WfpAlepAuthorizeCompletionCommon.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeConnectSecureCompletion(PSLIST_ENTRY ListEntry, __int64 a2)
{
  _SLIST_ENTRY *Next; // rbx
  unsigned int v4; // r8d
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rbx

  Next = ListEntry[1].Next;
  if ( (int)a2 >= 0 )
    _InterlockedOr((volatile signed __int32 *)&Next[2], 0x100000u);
  WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, a2);
  _InterlockedAnd((volatile signed __int32 *)&Next[2], 0xFFFF7FFF);
  v4 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v5 = *((_QWORD *)authorizeContextPPLookasideList + 4);
  v6 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
  if ( v4 < *(_DWORD *)authorizeContextPPLookasideList )
    v6 = v4;
  v7 = *(_QWORD *)(v5 + 8 * v6);
  if ( !*(_BYTE *)(v7 + 112) )
    PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v5 + 8 * v6));
  ++*(_DWORD *)(v7 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *(_WORD *)(v7 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, ListEntry);
  ++*(_DWORD *)(v7 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v7 + 56))(ListEntry, v7);
}
