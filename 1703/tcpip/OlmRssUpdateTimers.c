/*
 * XREFs of OlmRssUpdateTimers @ 0x1C0084DF4
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0084A00 (OlmNotifyAddInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C00BA338 (OlmNotifyDeleteInterface.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     NetioGetNextActiveProcessor @ 0x1C0084E8C (NetioGetNextActiveProcessor.c)
 *     TcpDeferExecution @ 0x1C00BAB94 (TcpDeferExecution.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 OlmRssUpdateTimers()
{
  __int64 result; // rax
  unsigned __int64 v1; // rbx
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = -1;
  result = (*((__int64 (**)(void))TcpRssControl + 4))();
  if ( (_BYTE)result )
  {
    v1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
    while ( 1 )
    {
      result = NetioGetNextActiveProcessor(&v2);
      if ( !(_BYTE)result )
        break;
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)&TimerTable[51 * v2 + 45], 1, 0) )
        TcpDeferExecution((unsigned int)v1, v2);
    }
  }
  return result;
}
