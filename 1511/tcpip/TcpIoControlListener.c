/*
 * XREFs of TcpIoControlListener @ 0x1C007BF44
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C007BEE0 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C005D218 (InetSetSockAddr.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     INET_ADDR_UNSPECIFIED @ 0x1C00A0C3C (INET_ADDR_UNSPECIFIED.c)
 *     TcpQuerySecurityListener @ 0x1C011E350 (TcpQuerySecurityListener.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C011E5B0 (TcpUnbindListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpIoControlListener(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v5; // r8
  unsigned __int16 v6; // r10
  __int64 v7; // rax
  unsigned int v8; // ebx
  const IN_ADDR *v9; // r9
  int v10; // ecx
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // r8
  _QWORD *v15; // rax
  KIRQL NewIrql; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  switch ( v2 )
  {
    case 16:
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 8), &NewIrql);
      if ( (*(_DWORD *)(a1 + 28) & 1) != 0 )
      {
        if ( *(_QWORD *)(a2 + 56) < (unsigned __int64)SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL)) )
        {
          v8 = -1073741789;
        }
        else
        {
          v7 = *(_QWORD *)(a1 + 96);
          v8 = 0;
          if ( v7 )
          {
            v12 = *(_QWORD *)(v7 + 16);
            v9 = *(const IN_ADDR **)v12;
            v10 = *(_DWORD *)(v12 + 8);
          }
          else
          {
            v9 = (const IN_ADDR *)INET_ADDR_UNSPECIFIED(v6);
            v10 = 0;
          }
          InetSetSockAddr(v6, (v5 & 8) != 0, *(_QWORD *)(a2 + 48), v9, v10, *(_WORD *)(a1 + 114));
          *(_QWORD *)(a2 + 72) = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL));
        }
      }
      else
      {
        v8 = -1073741255;
      }
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
      KeLowerIrql(NewIrql);
      break;
    case 12:
      v15 = (_QWORD *)FsbAllocate(TcpListenerWorkQueueContextPool);
      if ( v15 )
      {
        v15[1] = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
        v15[2] = *(_QWORD *)a2;
        v15[3] = *(_QWORD *)(a2 + 8);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpUnbindListenerWorkQueue, v15);
        }
        else
        {
          *v15 = 0LL;
          TcpUnbindListenerWorkQueueRoutine(v15);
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
        v13 = *(_QWORD *)(a2 + 48);
        v14 = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)TcpQuerySecurityListener(a1, *(_QWORD *)a2, v14, v13);
      }
      else
      {
        return (unsigned int)-1073741306;
      }
    default:
      return (unsigned int)-1073741637;
  }
  return v8;
}
