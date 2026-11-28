/*
 * XREFs of UdpSendMessagesDatagramsComplete @ 0x1C0092290
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     NetioRestoreNetBuffer @ 0x1C00923D0 (NetioRestoreNetBuffer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     UdpEnqueueTimestamp @ 0x1C013D02C (UdpEnqueueTimestamp.c)
 */

void __fastcall UdpSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  unsigned __int8 v3; // r13
  _QWORD *v5; // rdi
  struct _NET_BUFFER *v6; // rbx
  __int64 v7; // r14
  __int64 v8; // r15
  struct _NET_BUFFER *Alignment; // rbp
  PMDL MdlChain; // rcx
  _BYTE *MappedSystemVa; // rax
  bool v12; // zf
  _QWORD **v13; // rax
  _QWORD **v14; // r12
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD *v17; // rax
  _QWORD *i; // r13
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = a3;
  do
  {
    v5 = a1;
    a1 = (_QWORD *)*a1;
    v6 = (struct _NET_BUFFER *)v5[1];
    v7 = v5[2] + *(unsigned __int16 *)(v5[2] + 10LL);
    v8 = *(_QWORD *)(v7 + 32);
    if ( v6 )
    {
      if ( *(_QWORD *)(v8 + 320) && *(_DWORD *)(v7 + 48) != -1 )
      {
        KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(v7 + 32), &LockHandle);
        while ( *(_DWORD *)(v8 + 8) )
          ;
        v16 = *(_QWORD *)(v8 + 320);
        if ( v16 )
          UdpEnqueueTimestamp(v16, v5[44], *(unsigned int *)(v7 + 48));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      do
      {
        Alignment = (struct _NET_BUFFER *)v6->Link.Alignment;
        NetioRestoreNetBuffer(v6);
        MdlChain = v6->MdlChain;
        if ( (MdlChain->MdlFlags & 5) != 0 )
          MappedSystemVa = MdlChain->MappedSystemVa;
        else
          MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
        v12 = MappedSystemVa[80] == 0;
        v13 = (_QWORD **)v6->MdlChain;
        if ( v12 )
        {
          v14 = (_QWORD **)*v13;
        }
        else
        {
          v14 = (_QWORD **)**v13;
          **v13 = 0LL;
          IoFreeMdl(v6->MdlChain->Next);
        }
        v6->MdlChain->Next = 0LL;
        if ( (HIDWORD(v6->ProtocolReserved[1]) & 4) != 0 )
        {
          v17 = *v14;
          for ( i = &v6->MdlChain->Next; v17; v17 = (_QWORD *)*v17 )
          {
            i = v14;
            v14 = (_QWORD **)v17;
          }
          NetioFreeMdl(v14);
          *i = 0LL;
          v3 = a3;
        }
        if ( v6 != (struct _NET_BUFFER *)v5[1] )
          NetioFreeNetBuffer(v6, v3);
        v6 = Alignment;
      }
      while ( Alignment );
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v7 + 16))(
      *(_QWORD *)(v7 + 24),
      *((unsigned int *)v5 + 35),
      *(_QWORD *)(v7 + 40));
    NetioFreeNetBufferList(v5, v3, v15);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v8 + 160);
      }
      else
      {
        *(_QWORD *)(v8 + 160) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v8 + 160));
      }
    }
  }
  while ( a1 );
}
