/*
 * XREFs of TcpWsdPersistParameters @ 0x1C012D60C
 * Callers:
 *     TcpWsdAnalyzeProfileEntry @ 0x1C012CEF8 (TcpWsdAnalyzeProfileEntry.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00073D8 (TcpTimerUpdateNextExpirationTick.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpWsdEnumerateAllProfileParameters @ 0x1C012D0C4 (TcpWsdEnumerateAllProfileParameters.c)
 */

double __fastcall TcpWsdPersistParameters(int a1, char a2, char a3)
{
  signed __int32 v4; // r9d
  __int32 v5; // edx
  char *PoolWithTag; // rax
  char *v7; // rdi
  double result; // xmm0_8
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)TcpWsdCache + 19, 0);
  if ( a3 || v4 && v4 - a1 <= 0 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x53576354u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      _InterlockedExchange((volatile __int32 *)TcpWsdCache + 19, 0);
      memset(PoolWithTag, 0, 0x88uLL);
      v9 = 4;
      *(_OWORD *)(v7 + 8) = *(_OWORD *)TcpWsdCache;
      TcpWsdEnumerateAllProfileParameters(&v9, v7 + 24, (__int64)(v7 + 88), 0LL);
      return NetioInsertWorkQueue((char *)TcpWsdCache + 24, v7);
    }
  }
  else if ( !a2 || v4 )
  {
    return result;
  }
  v5 = a1 + 86400000;
  if ( a1 == -86400000 )
    v5 = 1;
  _InterlockedExchange((volatile __int32 *)TcpWsdCache + 19, v5);
  TcpTimerUpdateNextExpirationTick((__int64)TimerTable, v5);
  return result;
}
