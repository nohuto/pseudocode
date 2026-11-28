/*
 * XREFs of WfpAleFreeCredentialInformation @ 0x1C0076E8C
 * Callers:
 *     WfpAleReleaseCredentialInformation @ 0x1C0082F88 (WfpAleReleaseCredentialInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C0083024 (WfpAleInsertCredentialInformation.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAleFreeCredentialInformation(PSLIST_ENTRY ListEntry)
{
  PSLIST_ENTRY v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rbx

  v2 = ListEntry + 1;
  if ( v2->Next )
    WfpPoolFree((void **)&v2->Next);
  if ( ListEntry[2].Next )
    WfpPoolFree((void **)&ListEntry[2].Next);
  if ( ListEntry[3].Next )
    WfpPoolFree((void **)&ListEntry[3].Next);
  v3 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v3 >= *(_DWORD *)credentialInformationPPLookasideList )
    v3 = (unsigned int)(*(_DWORD *)credentialInformationPPLookasideList - 1);
  v4 = *(_QWORD *)(*((_QWORD *)credentialInformationPPLookasideList + 4) + 8 * v3);
  if ( !*(_BYTE *)(v4 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)credentialInformationPPLookasideList,
      *(_QWORD *)(*((_QWORD *)credentialInformationPPLookasideList + 4) + 8 * v3));
  ++*(_DWORD *)(v4 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v4) < *(_WORD *)(v4 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v4, ListEntry);
  ++*(_DWORD *)(v4 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v4 + 56))(ListEntry, v4);
}
