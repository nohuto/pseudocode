/*
 * XREFs of OlmRssUpdateTimers @ 0x1C0008D94
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C0002630 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyAddInterface @ 0x1C0008A40 (OlmNotifyAddInterface.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00AB2E4 (TcpDeferExecution.c)
 *     NetioGetNextActiveProcessor @ 0x1C00B5914 (NetioGetNextActiveProcessor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 OlmRssUpdateTimers()
{
  __int64 result; // rax
  __int64 v1; // rcx
  unsigned __int64 v2; // rbx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = -1;
  result = (*((__int64 (**)(void))TcpRssControl + 4))();
  if ( (_BYTE)result )
  {
    LODWORD(v1) = HIDWORD(KeGetPcr()[1].LockArray);
    v2 = TcpQueryMicrosecondCount(v1, 0LL) / 0x3E8uLL;
    while ( 1 )
    {
      result = NetioGetNextActiveProcessor(&v3);
      if ( !(_BYTE)result )
        break;
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)&TimerTable[51 * v3 + 45], 1, 0) )
        TcpDeferExecution((unsigned int)v2, v3);
    }
  }
  return result;
}
