/*
 * XREFs of TcpBuildMdlChain @ 0x1C0135868
 * Callers:
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00B9130 (TcpCovetNetBufferListAndEnqueueInput.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     TcpDestroyMdlChain @ 0x1C0123634 (TcpDestroyMdlChain.c)
 */

_QWORD *__fastcall TcpBuildMdlChain(int a1, PSLIST_ENTRY *a2)
{
  int LockArray_high; // esi
  _QWORD *p_Next; // r14
  unsigned int v6; // ebp
  __int64 v7; // rax
  __int64 v8; // rbx
  PSLIST_ENTRY v9; // rax
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(__int64, __int64, __int64, __int64); // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  PSLIST_ENTRY v14; // rax
  _QWORD *v16; // [rsp+60h] [rbp+18h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  p_Next = &v16;
  v16 = 0LL;
  v6 = LockArray_high + 1;
  while ( 1 )
  {
    v7 = v6;
    if ( v6 >= *(_DWORD *)TcpDelayedDeliveryMdlPool )
      v7 = (unsigned int)(*(_DWORD *)TcpDelayedDeliveryMdlPool - 1);
    v8 = *(_QWORD *)(*((_QWORD *)TcpDelayedDeliveryMdlPool + 4) + 8 * v7);
    if ( !*(_BYTE *)(v8 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)TcpDelayedDeliveryMdlPool,
        *(_QWORD *)(*((_QWORD *)TcpDelayedDeliveryMdlPool + 4) + 8 * v7));
    ++*(_DWORD *)(v8 + 20);
    v9 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v8);
    if ( !v9 )
    {
      v10 = *(unsigned int *)(v8 + 44);
      v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v8 + 48);
      v12 = *(unsigned int *)(v8 + 40);
      v13 = *(unsigned int *)(v8 + 36);
      ++*(_DWORD *)(v8 + 24);
      v9 = (PSLIST_ENTRY)v11(v13, v10, v12, v8);
      if ( !v9 )
        break;
    }
    v14 = v9 - 4;
    a1 -= 4032;
    *p_Next = v14;
    if ( a1 <= 0 )
    {
      *a2 = v14;
      return v16;
    }
    p_Next = &v14->Next;
  }
  if ( v16 )
    TcpDestroyMdlChain(v16, LockArray_high);
  return 0LL;
}
