/*
 * XREFs of WfpAlepAuthorizeListenSecureCompletion @ 0x1C0149D00
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WfpAleSecureSocketAdd @ 0x1C0147450 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01497D0 (WfpAlepAuthorizeCompletionCommon.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeListenSecureCompletion(PSLIST_ENTRY ListEntry, int a2)
{
  _SLIST_ENTRY *Next; // rbx
  __int64 v3; // rax
  __int16 v4; // dx
  __int64 v7; // rax
  __int64 v8; // rbx

  Next = ListEntry[1].Next;
  LODWORD(v3) = a2;
  v4 = *((_WORD *)&ListEntry[13].Next + 6);
  if ( *((_WORD *)&ListEntry[13].Next + 5) != v4 )
  {
    *((_WORD *)&ListEntry[13].Next + 5) = v4;
    v3 = WfpAleSecureSocketAdd((__int64)Next, v4, (__int64)WfpAlepAuthorizeListenSecureCompletion, ListEntry, 0LL);
    if ( !v3 )
      return (PSLIST_ENTRY)WfpAleDecrementWaitRef((__int64)(&Next[6].Next + 1));
  }
  WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, (unsigned int)v3);
  _InterlockedAnd((volatile signed __int32 *)&Next[2], 0xFFFF7FFF);
  v7 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v7 >= *(_DWORD *)authorizeContextPPLookasideList )
    v7 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
  v8 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v7);
  if ( !*(_BYTE *)(v8 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)authorizeContextPPLookasideList,
      *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v7));
  ++*(_DWORD *)(v8 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v8) < *(_WORD *)(v8 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v8, ListEntry);
  ++*(_DWORD *)(v8 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v8 + 56))(ListEntry, v8);
}
