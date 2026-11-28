/*
 * XREFs of TcpStartTimeWaitTcbModule @ 0x1C00B1F10
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00B2638 (InetAcquireFsbPool.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

__int64 TcpStartTimeWaitTcbModule()
{
  __int64 v0; // r8

  TimeWaitTcbPool = InetAcquireFsbPool(152LL, 1465148244LL);
  if ( TimeWaitTcbPool )
  {
    TcpStartedModules |= 0x20uLL;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, L"TCP TIME-WAIT TCB pool (TCP)");
    return 3221225495LL;
  }
}
