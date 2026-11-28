/*
 * XREFs of UdpSendMessagesDatagramsComplete @ 0x1C006F1E0
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UdpSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v5; // rsi
  __int64 *v6; // rbx
  __int64 v7; // r14
  int v8; // ebp
  bool v9; // zf
  int v10; // ebp
  __int64 *v11; // r15
  unsigned int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rcx
  _BYTE *v15; // rax
  _QWORD **v16; // rax
  _QWORD **v17; // rbp
  __int64 v18; // rbx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  _QWORD *i; // r12

  do
  {
    v5 = a1;
    a1 = (_QWORD *)*a1;
    v6 = (__int64 *)v5[1];
    v7 = v5[2] + *(unsigned __int16 *)(v5[2] + 10LL);
    if ( v6 )
    {
      do
      {
        v8 = *((_DWORD *)v6 + 10) + *((_DWORD *)v6 + 22) - *((_DWORD *)v6 + 20) - *((_DWORD *)v6 + 21);
        v9 = *((_DWORD *)v6 + 6) + v8 == 0;
        v10 = *((_DWORD *)v6 + 6) + v8;
        v11 = (__int64 *)*v6;
        *((_DWORD *)v6 + 22) = 0;
        if ( !v9 )
        {
          do
          {
            v19 = v6[4];
            v6[4] = *(_QWORD *)v19;
            v10 -= *(_DWORD *)(v19 + 40);
            ((void (*)(void))NetioFreeMdl)();
          }
          while ( v10 );
        }
        *((_DWORD *)v6 + 6) = *((_DWORD *)v6 + 21);
        v12 = *((_DWORD *)v6 + 20);
        v13 = v6[4];
        *((_DWORD *)v6 + 10) = v12;
        v6[1] = v13;
        *((_DWORD *)v6 + 4) = v12;
        if ( v13 && v12 > *(_DWORD *)(v13 + 40) )
          NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v6);
        v14 = v6[4];
        if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
          v15 = *(_BYTE **)(v14 + 24);
        else
          v15 = MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000010u);
        v9 = v15[80] == 0;
        v16 = (_QWORD **)v6[4];
        if ( v9 )
        {
          v17 = (_QWORD **)*v16;
        }
        else
        {
          v17 = (_QWORD **)**v16;
          **v16 = 0LL;
          IoFreeMdl(*(PMDL *)v6[4]);
        }
        *(_QWORD *)v6[4] = 0LL;
        if ( (*((_DWORD *)v6 + 23) & 4) != 0 )
        {
          v20 = *v17;
          for ( i = (_QWORD *)v6[4]; v20; v20 = (_QWORD *)*v20 )
          {
            i = v17;
            v17 = (_QWORD **)v20;
          }
          NetioFreeMdl(v17);
          *i = 0LL;
        }
        if ( v6 != (__int64 *)v5[1] )
          NetioFreeNetBuffer(v6, a3);
        v6 = v11;
      }
      while ( v11 );
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v7 + 16))(
      *(_QWORD *)(v7 + 24),
      *((unsigned int *)v5 + 35),
      *(_QWORD *)(v7 + 40));
    v18 = *(_QWORD *)(v7 + 32);
    NetioFreeNetBufferList(v5, a3);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v18 + 160);
      }
      else
      {
        *(_QWORD *)(v18 + 160) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v18 + 160));
      }
    }
  }
  while ( a1 );
}
