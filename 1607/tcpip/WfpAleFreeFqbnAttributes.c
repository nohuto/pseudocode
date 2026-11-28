/*
 * XREFs of WfpAleFreeFqbnAttributes @ 0x1C014E0D0
 * Callers:
 *     WfpAlepTokenInformationCleanup @ 0x1C00674E0 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleFreeTokenInformation @ 0x1C0077074 (WfpAleFreeTokenInformation.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C01EE010 (WfpAleAcquireFqbnFromToken.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 */

PSLIST_ENTRY __fastcall WfpAleFreeFqbnAttributes(int a1, _SLIST_ENTRY *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  _SLIST_ENTRY *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  if ( !a1 )
    return (PSLIST_ENTRY)WfpPoolFree((void **)&v5);
  v2 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v2 >= *(_DWORD *)fqbnAttributesLookasideList )
    v2 = (unsigned int)(*(_DWORD *)fqbnAttributesLookasideList - 1);
  v3 = *(_QWORD *)(*((_QWORD *)fqbnAttributesLookasideList + 4) + 8 * v2);
  if ( !*(_BYTE *)(v3 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)fqbnAttributesLookasideList,
      *(_QWORD *)(*((_QWORD *)fqbnAttributesLookasideList + 4) + 8 * v2));
  ++*(_DWORD *)(v3 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v3) < *(_WORD *)(v3 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v3, v5);
  ++*(_DWORD *)(v3 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v3 + 56))(v5, v3);
}
