/*
 * XREFs of TcpStartFineRttModule @ 0x1C009D3B0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C009DAAC (InetAcquireFsbPool.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 */

__int64 TcpStartFineRttModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8

  TcpFineRttPool = InetAcquireFsbPool(28LL, 1380344660LL);
  if ( TcpFineRttPool )
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x4000000u);
    return 0LL;
  }
  else
  {
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"FSB pool for fine RTT estimation (TCP)");
    return 3221225495LL;
  }
}
