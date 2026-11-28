/*
 * XREFs of WfpAlepProcessInformationCleanup @ 0x1C0036F80
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAlepProcessInformationCleanup(PSLIST_ENTRY ListEntry)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  _SLIST_ENTRY *Next; // rsi
  unsigned int v5; // r8d
  __int64 v6; // rax
  __int64 v7; // rbx
  _SLIST_ENTRY *v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rbx

  ObfDereferenceObject(ListEntry->Next);
  v2 = *((_QWORD *)&ListEntry[1].Next + 1);
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2 + 32);
    Next = ListEntry[1].Next;
    v5 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v6 = (unsigned int)(*(_DWORD *)v2 - 1);
    if ( v5 < *(_DWORD *)v2 )
      v6 = v5;
    v7 = *(_QWORD *)(v3 + 8 * v6);
    if ( !*(_BYTE *)(v7 + 112) )
      PplpLazyInitializeLookasideList(v2, *(_QWORD *)(v3 + 8 * v6));
    ++*(_DWORD *)(v7 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v7) >= *(_WORD *)(v7 + 16) )
    {
      ++*(_DWORD *)(v7 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v7 + 56))(Next, v7);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, Next);
    }
  }
  else
  {
    WfpPoolFree((void **)&ListEntry[1].Next);
  }
  v8 = ListEntry[3].Next;
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  ListEntry[3].Next = (_SLIST_ENTRY *)0xBADBADFABADBADFALL;
  v9 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v10 = *((_QWORD *)processTableLookasideList + 4);
  v11 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
  if ( v9 < *(_DWORD *)processTableLookasideList )
    v11 = v9;
  v12 = *(_QWORD *)(v10 + 8 * v11);
  if ( !*(_BYTE *)(v12 + 112) )
    PplpLazyInitializeLookasideList((__int64)processTableLookasideList, *(_QWORD *)(v10 + 8 * v11));
  ++*(_DWORD *)(v12 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v12) < *(_WORD *)(v12 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v12, ListEntry);
  ++*(_DWORD *)(v12 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v12 + 56))(ListEntry, v12);
}
