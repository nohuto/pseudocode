/*
 * XREFs of WfpAleFreeTokenInformation @ 0x1C0001B14
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00046B0 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x1C00BA5F0 (WfpAleTokenCleanupWorkQueueRoutine.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C014493C (WfpAleFreeFqbnAttributes.c)
 */

PSLIST_ENTRY __fastcall WfpAleFreeTokenInformation(__int64 a1)
{
  PSLIST_ENTRY v1; // rbx
  _SLIST_ENTRY *v2; // rsi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdi
  PSLIST_ENTRY ListEntry; // [rsp+30h] [rbp+8h] BYREF

  ListEntry = (PSLIST_ENTRY)a1;
  v1 = (PSLIST_ENTRY)a1;
  if ( *(_QWORD *)(a1 + 96) )
  {
    WfpAleFreeFqbnAttributes((*(unsigned __int8 *)(a1 + 8) >> 1) & 1);
    v1[6].Next = 0LL;
  }
  v2 = (_SLIST_ENTRY *)*((_QWORD *)&v1[5].Next + 1);
  if ( v2 )
  {
    v6 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v6 >= *(_DWORD *)packageIdLookasideList )
      v6 = (unsigned int)(*(_DWORD *)packageIdLookasideList - 1);
    v7 = *(_QWORD *)(*((_QWORD *)packageIdLookasideList + 4) + 8 * v6);
    if ( !*(_BYTE *)(v7 + 112) )
      PplpLazyInitializeLookasideList(
        packageIdLookasideList,
        *(_QWORD *)(*((_QWORD *)packageIdLookasideList + 4) + 8 * v6));
    ++*(_DWORD *)(v7 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v7) >= *(_WORD *)(v7 + 16) )
    {
      ++*(_DWORD *)(v7 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v7 + 56))(v2, v7);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, v2);
    }
    *((_QWORD *)&v1[5].Next + 1) = 0LL;
    v1 = ListEntry;
  }
  if ( (*(_DWORD *)(&v1->Next + 1) & 1) == 0 )
    return (PSLIST_ENTRY)WfpPoolFree(&ListEntry);
  v4 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v4 >= *(_DWORD *)tokenInformationLookasideList )
    v4 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
  v5 = *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v4);
  if ( !*(_BYTE *)(v5 + 112) )
    PplpLazyInitializeLookasideList(
      tokenInformationLookasideList,
      *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v4));
  ++*(_DWORD *)(v5 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v5) < *(_WORD *)(v5 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v5, ListEntry);
  ++*(_DWORD *)(v5 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v5 + 56))(ListEntry, v5);
}
