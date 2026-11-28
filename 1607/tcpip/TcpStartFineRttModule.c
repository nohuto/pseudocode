/*
 * XREFs of TcpStartFineRttModule @ 0x1C007FA90
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C0080520 (InetAcquireFsbPool.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 */

__int64 TcpStartFineRttModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8

  TcpFineRttPool = InetAcquireFsbPool(28LL, 1380344660LL);
  if ( TcpFineRttPool )
  {
    TcpStartedModules |= 0x4000000uLL;
    return 0LL;
  }
  else
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"FSB pool for fine RTT estimation (TCP)");
    return 3221225495LL;
  }
}
