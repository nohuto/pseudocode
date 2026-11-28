/*
 * XREFs of TcpStartSendModule @ 0x1C009D620
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C009DAAC (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 */

__int64 TcpStartSendModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r8

  TcpSendRequestPool = InetAcquireFsbPool(112LL, 1381196628LL);
  if ( TcpSendRequestPool )
  {
    TcpSendNetBufferPool = NetioAllocateNetBufferMdlAndDataPool(280LL, 1649300308LL);
    if ( TcpSendNetBufferPool )
    {
      TcpSendNetBufferListPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(16LL, 280LL, 1818381908LL);
      if ( TcpSendNetBufferListPool )
      {
        _InterlockedExchangeAdd(&TcpStartedModules, 0x400u);
        return 0LL;
      }
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v4, &TCPIP_MEMORY_FAILURES, v5, L"aggregate NetBufferList pool (TCP)");
      NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
    }
    else if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      Template_z(v2, &TCPIP_MEMORY_FAILURES, v3, L"aggregate-NetBuffer pool (TCP)");
    }
    InetReleaseFsbPool(TcpSendRequestPool);
  }
  else if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"send-request pool (TCP)");
  }
  return 3221225495LL;
}
