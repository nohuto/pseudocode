/*
 * XREFs of UdpStartSendModule @ 0x1C007FB90
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C0080520 (InetAcquireFsbPool.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 */

__int64 UdpStartSendModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r8

  UdpNetBufferListPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(32LL, 81LL, 1818381909LL);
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
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v4, &TCPIP_MEMORY_FAILURES, v5, L"join path context pool (UDP)");
      NetioFreeNetBufferListNetBufferMdlAndDataPool(UdpNetBufferListPool);
      NetioFreeNetBufferMdlAndDataPool(UdpNetBufferPool);
    }
    else
    {
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v2, &TCPIP_MEMORY_FAILURES, v3, L"NetBuffer pool (UDP)");
      NetioFreeNetBufferListNetBufferMdlAndDataPool(UdpNetBufferListPool);
    }
  }
  else if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"NetBufferList pool (UDP)");
  }
  return 3221225495LL;
}
