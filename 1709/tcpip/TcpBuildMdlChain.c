/*
 * XREFs of TcpBuildMdlChain @ 0x1C00A57B4
 * Callers:
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00A53B0 (TcpCovetNetBufferListAndEnqueueInput.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     TcpDestroyMdlChain @ 0x1C0127AB4 (TcpDestroyMdlChain.c)
 */

__int64 __fastcall TcpBuildMdlChain(int a1, PSLIST_ENTRY *a2, unsigned int a3)
{
  _QWORD *p_Next; // r14
  unsigned int v5; // ebp
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rbx
  PSLIST_ENTRY v11; // rax
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64, __int64, __int64); // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  PSLIST_ENTRY v16; // rax
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF

  v18 = 0LL;
  p_Next = &v18;
  v5 = a3 + 1;
  while ( 1 )
  {
    v8 = *((_QWORD *)TcpDelayedDeliveryMdlPool + 4);
    v9 = (unsigned int)(*(_DWORD *)TcpDelayedDeliveryMdlPool - 1);
    if ( v5 < *(_DWORD *)TcpDelayedDeliveryMdlPool )
      v9 = v5;
    v10 = *(_QWORD *)(v8 + 8 * v9);
    if ( !*(_BYTE *)(v10 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpDelayedDeliveryMdlPool, *(_QWORD *)(v8 + 8 * v9));
    ++*(_DWORD *)(v10 + 20);
    v11 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v10);
    if ( !v11 )
    {
      v12 = *(unsigned int *)(v10 + 44);
      v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v10 + 48);
      v14 = *(unsigned int *)(v10 + 40);
      v15 = *(unsigned int *)(v10 + 36);
      ++*(_DWORD *)(v10 + 24);
      v11 = (PSLIST_ENTRY)v13(v15, v12, v14, v10);
      if ( !v11 )
        break;
    }
    v16 = v11 - 4;
    a1 -= 4032;
    *p_Next = v16;
    if ( a1 <= 0 )
    {
      *a2 = v16;
      return v18;
    }
    p_Next = &v16->Next;
  }
  if ( v18 )
    TcpDestroyMdlChain(v18, a3);
  return 0LL;
}
