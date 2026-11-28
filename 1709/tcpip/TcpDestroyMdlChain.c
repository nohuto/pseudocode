/*
 * XREFs of TcpDestroyMdlChain @ 0x1C0127AB4
 * Callers:
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00A53B0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpBuildMdlChain @ 0x1C00A57B4 (TcpBuildMdlChain.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall TcpDestroyMdlChain(_QWORD *a1, int a2)
{
  unsigned int v3; // ebp
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  _SLIST_ENTRY *v6; // rsi
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rbx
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
    v7 = *(_DWORD *)v4 - 1;
    if ( v3 < *(_DWORD *)v4 )
      v7 = v3;
    v8 = v7;
    v9 = v4[4];
    v10 = *(_QWORD *)(v9 + 8 * v8);
    if ( !*(_BYTE *)(v10 + 112) )
      PplpLazyInitializeLookasideList((__int64)v4, *(_QWORD *)(v9 + 8 * v8));
    ++*(_DWORD *)(v10 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v10) < *(_WORD *)(v10 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, v6);
    }
    else
    {
      ++*(_DWORD *)(v10 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v10 + 56))(v6, v10);
    }
  }
  while ( a1 );
  return result;
}
