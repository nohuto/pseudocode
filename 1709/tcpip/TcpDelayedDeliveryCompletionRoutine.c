/*
 * XREFs of TcpDelayedDeliveryCompletionRoutine @ 0x1C00A5890
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpDelayedDeliveryCompletionRoutine(ULONGLONG NetBufferList)
{
  int LockArray_high; // r15d
  PNET_BUFFER_LIST v3; // rsi
  _QWORD *v4; // r14
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  _SLIST_ENTRY *v7; // rbp
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rbx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  do
  {
    v3 = (PNET_BUFFER_LIST)NetBufferList;
    NetBufferList = *(_QWORD *)NetBufferList;
    v4 = **(_QWORD ***)(v3->Link.Region + 32);
    while ( v4 )
    {
      v5 = TcpDelayedDeliveryMdlPool;
      v6 = v4;
      v4 = (_QWORD *)*v4;
      v7 = (_SLIST_ENTRY *)(v6 + 8);
      *v6 = 0LL;
      *((_DWORD *)v6 + 10) = 4032;
      v8 = *(_DWORD *)v5 - 1;
      if ( (unsigned int)(LockArray_high + 1) < *(_DWORD *)v5 )
        v8 = LockArray_high + 1;
      v9 = v8;
      v10 = v5[4];
      v11 = *(_QWORD *)(v10 + 8 * v9);
      if ( !*(_BYTE *)(v11 + 112) )
        PplpLazyInitializeLookasideList((__int64)v5, *(_QWORD *)(v10 + 8 * v9));
      ++*(_DWORD *)(v11 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v11) < *(_WORD *)(v11 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, v7);
      }
      else
      {
        ++*(_DWORD *)(v11 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v11 + 56))(v7, v11);
      }
    }
    v3->Scratch = 0LL;
    NdisFreeNetBufferList(v3);
  }
  while ( NetBufferList );
}
