/*
 * XREFs of UdpStartSendModule @ 0x1C00B2030
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00B2638 (InetAcquireFsbPool.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

__int64 UdpStartSendModule()
{
  __int64 v0; // r8
  __int64 v1; // r8
  __int64 v2; // r8

  UdpNetBufferListPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(40LL, 81LL, 1818381909LL);
  if ( UdpNetBufferListPool )
  {
    UdpNetBufferPool = NetioAllocateNetBufferMdlAndDataPool(81LL, 1649296469LL);
    if ( UdpNetBufferPool )
    {
      UdpJoinPathContextPool = InetAcquireFsbPool(80LL, 1347052629LL);
      if ( UdpJoinPathContextPool )
      {
        UdpStartedModules |= 2uLL;
        return 0LL;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, L"join path context pool (UDP)");
      }
      NetioFreeNetBufferListNetBufferMdlAndDataPool(UdpNetBufferListPool);
      NetioFreeNetBufferMdlAndDataPool(UdpNetBufferPool);
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v1, L"NetBuffer pool (UDP)");
      }
      NetioFreeNetBufferListNetBufferMdlAndDataPool(UdpNetBufferListPool);
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
         && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, L"NetBufferList pool (UDP)");
  }
  return 3221225495LL;
}
