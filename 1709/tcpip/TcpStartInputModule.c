/*
 * XREFs of TcpStartInputModule @ 0x1C00B1F50
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00B2638 (InetAcquireFsbPool.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

__int64 TcpStartInputModule()
{
  __int64 v0; // r8

  TcpInputPool = InetAcquireFsbPool(24LL, 1850303316LL);
  if ( TcpInputPool )
  {
    TcpStartedModules |= 0x80000uLL;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, L"input-queue pool (TCP)");
    return 3221225495LL;
  }
}
