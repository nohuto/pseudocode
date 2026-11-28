/*
 * XREFs of TcpStopBandwidthModule @ 0x1C0122830
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 */

__int64 TcpStopBandwidthModule()
{
  unsigned __int8 i; // bl

  for ( i = 0; i < (unsigned __int8)TcpBwBucketPoolCount; ++i )
    InetReleaseFsbPool(qword_1C01BE048[2 * i]);
  InetReleaseFsbPool(TcpRcvBwPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xF8000000);
}
