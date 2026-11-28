/*
 * XREFs of OlmRssUpdateTimers @ 0x1C009D56C
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C009CED0 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyAddInterface @ 0x1C009D188 (OlmNotifyAddInterface.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     NetioGetNextActiveProcessor @ 0x1C009D600 (NetioGetNextActiveProcessor.c)
 *     TcpDeferExecution @ 0x1C00B7AC4 (TcpDeferExecution.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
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
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)&TimerTable[48 * v2 + 42], 1, 0) )
        TcpDeferExecution((unsigned int)v1, v2);
    }
  }
  return result;
}
