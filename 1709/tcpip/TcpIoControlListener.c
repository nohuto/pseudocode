/*
 * XREFs of TcpIoControlListener @ 0x1C0011EB0
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C0011810 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0015694 (InetSetSockAddr.c)
 *     TcpQuerySecurityListener @ 0x1C0128F10 (TcpQuerySecurityListener.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C01291E0 (TcpUnbindListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpIoControlListener(__int64 a1, __int64 a2)
{
  int v2; // eax
  UCHAR v5; // al
  char v6; // r10
  unsigned __int16 v7; // r11
  int v8; // edx
  __int64 v9; // rax
  unsigned int v10; // ebx
  void *v11; // r9
  int v12; // eax
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r8
  _QWORD *v17; // rax
  KIRQL NewIrql; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  switch ( v2 )
  {
    case 16:
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 8), &NewIrql);
      if ( (*(_DWORD *)(a1 + 28) & 1) != 0 )
      {
        v5 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL));
        v8 = v5;
        if ( *(_QWORD *)(a2 + 56) < (unsigned __int64)v5 )
        {
          v10 = -1073741789;
        }
        else
        {
          v9 = *(_QWORD *)(a1 + 96);
          v10 = 0;
          if ( v9 )
          {
            v14 = *(_QWORD *)(v9 + 16);
            v11 = *(void **)v14;
            v12 = *(_DWORD *)(v14 + 8);
          }
          else
          {
            v11 = (void *)&in6addr_any;
            v12 = 0;
            if ( v7 != 23 )
              v11 = (void *)&in4addr_any;
          }
          LOBYTE(v8) = (v6 & 8) != 0;
          InetSetSockAddr(v7, v8, *(_QWORD *)(a2 + 48), (_DWORD)v11, v12, *(_WORD *)(a1 + 114));
          *(_QWORD *)(a2 + 72) = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL));
        }
      }
      else
      {
        v10 = -1073741255;
      }
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
      KeLowerIrql(NewIrql);
      break;
    case 12:
      v17 = (_QWORD *)FsbAllocate(TcpListenerWorkQueueContextPool);
      if ( v17 )
      {
        v17[1] = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
        v17[2] = *(_QWORD *)a2;
        v17[3] = *(_QWORD *)(a2 + 8);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpUnbindListenerWorkQueue, v17);
        }
        else
        {
          *v17 = 0LL;
          TcpUnbindListenerWorkQueueRoutine(v17);
        }
        return 259;
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    case 32:
      if ( *(_QWORD *)(a2 + 56) >= 8uLL )
      {
        v15 = *(_QWORD *)(a2 + 48);
        v16 = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)TcpQuerySecurityListener(a1, *(_QWORD *)a2, v16, v15);
      }
      else
      {
        return (unsigned int)-1073741306;
      }
    default:
      return (unsigned int)-1073741637;
  }
  return v10;
}
