/*
 * XREFs of TcpStartSendModule @ 0x1C00B2130
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00B2638 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

__int64 TcpStartSendModule()
{
  __int64 v0; // r8
  __int64 v1; // r8
  __int64 v2; // r8

  TcpSendRequestPool = InetAcquireFsbPool(104LL, 1381196628LL);
  if ( TcpSendRequestPool )
  {
    TcpSendNetBufferPool = NetioAllocateNetBufferMdlAndDataPool(260LL, 1649300308LL);
    if ( TcpSendNetBufferPool )
    {
      TcpSendNetBufferListPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(16LL, 260LL, 1818381908LL);
      if ( TcpSendNetBufferListPool )
      {
        TcpStartedModules |= 0x400uLL;
        return 0LL;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v2,
          L"aggregate NetBufferList pool (TCP)");
      }
      NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v1, L"aggregate-NetBuffer pool (TCP)");
    }
    InetReleaseFsbPool(TcpSendRequestPool);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
         && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, L"send-request pool (TCP)");
  }
  return 3221225495LL;
}
