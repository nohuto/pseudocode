/*
 * XREFs of TcpDestroyMdlChain @ 0x1C0122AA4
 * Callers:
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0081AE0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpBuildMdlChain @ 0x1C0132CFC (TcpBuildMdlChain.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall TcpDestroyMdlChain(_QWORD *a1, int a2)
{
  unsigned int v3; // ebp
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  _SLIST_ENTRY *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rbx
  PSLIST_ENTRY result; // rax

  v3 = a2 + 1;
  do
  {
    v4 = TcpDelayedDeliveryMdlPool;
    v5 = a1;
    a1 = (_QWORD *)*a1;
    v6 = (_SLIST_ENTRY *)(v5 + 8);
    *v5 = 0LL;
    *((_DWORD *)v5 + 10) = 4032;
    v7 = v3;
    if ( v3 >= *(_DWORD *)v4 )
      v7 = (unsigned int)(*(_DWORD *)v4 - 1);
    v8 = *(_QWORD *)(v4[4] + 8 * v7);
    if ( !*(_BYTE *)(v8 + 112) )
      PplpLazyInitializeLookasideList((__int64)v4, *(_QWORD *)(v4[4] + 8 * v7));
    ++*(_DWORD *)(v8 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v8) < *(_WORD *)(v8 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v8, v6);
    }
    else
    {
      ++*(_DWORD *)(v8 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v8 + 56))(v6, v8);
    }
  }
  while ( a1 );
  return result;
}
