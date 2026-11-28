/*
 * XREFs of TcpStartDeliveryModule @ 0x1C009C3A0
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C009D198 (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C009DAAC (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 */

__int64 TcpStartDeliveryModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r8

  qword_1C01E5280 = InetAcquireFsbPool(80LL, 1381131092LL);
  if ( qword_1C01E5280 )
  {
    TcpDelayedDeliveryNblPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(0LL, 4032LL, 1313104724LL);
    if ( TcpDelayedDeliveryNblPool )
    {
      TcpDelayedDeliveryMdlPool = (PVOID)PplCreateLookasideList(
                                           TcpAllocateDelayedDeliveryBuffer,
                                           TcpFreeDelayedDeliveryBuffer,
                                           v3,
                                           0LL,
                                           4096LL,
                                           1296327508,
                                           0,
                                           1296327508);
      if ( TcpDelayedDeliveryMdlPool )
      {
        _InterlockedExchangeAdd(&TcpStartedModules, 0x4000u);
        return 0LL;
      }
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v4, &TCPIP_MEMORY_FAILURES, v5, L"Delayed Delivery MDL pool (TCP)");
      NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
    }
    else if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      Template_z(v2, &TCPIP_MEMORY_FAILURES, v3, L"Delayed Delivery NetBufferList pool (TCP)");
    }
    InetReleaseFsbPool(qword_1C01E5280);
  }
  else if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"receive-request pool (TCP)");
  }
  return 3221225495LL;
}
