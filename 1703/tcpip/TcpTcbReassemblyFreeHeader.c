/*
 * XREFs of TcpTcbReassemblyFreeHeader @ 0x1C00B8394
 * Callers:
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00B82A8 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012C6BC (TcpTcbReassemblyEmptyList.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00B844C (TcpTcbReassemblyFreeHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpTcbReassemblyFreeHeader(PSLIST_ENTRY ListEntry, __int64 a2)
{
  unsigned int v3; // edi
  _SLIST_ENTRY *Next; // rcx
  char v5; // bp
  _SLIST_ENTRY *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbx

  v3 = 0;
  Next = ListEntry[2].Next;
  v5 = a2;
  if ( Next )
  {
    do
    {
      v6 = Next->Next;
      LOBYTE(a2) = v5;
      TcpTcbReassemblyFreeHeaderData(Next, a2);
      ++v3;
      Next = v6;
    }
    while ( v6 );
  }
  v7 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v7 >= *(_DWORD *)ReassemblyPool )
    v7 = (unsigned int)(*(_DWORD *)ReassemblyPool - 1);
  v8 = *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v7);
  if ( !*(_BYTE *)(v8 + 112) )
    PplpLazyInitializeLookasideList((__int64)ReassemblyPool, *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v7));
  ++*(_DWORD *)(v8 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v8) >= *(_WORD *)(v8 + 16) )
  {
    ++*(_DWORD *)(v8 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v8 + 56))(ListEntry, v8);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v8, ListEntry);
  }
  return v3;
}
