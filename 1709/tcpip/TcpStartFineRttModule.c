/*
 * XREFs of TcpStartFineRttModule @ 0x1C00B1ED0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00B2638 (InetAcquireFsbPool.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

__int64 TcpStartFineRttModule()
{
  __int64 v0; // r8

  TcpFineRttPool = InetAcquireFsbPool(28LL, 1380344660LL);
  if ( TcpFineRttPool )
  {
    TcpStartedModules |= 0x4000000uLL;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"FSB pool for fine RTT estimation (TCP)");
    return 3221225495LL;
  }
}
