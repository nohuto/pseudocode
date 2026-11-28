/*
 * XREFs of TcpStartDeliveryModule @ 0x1C00922C0
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C0093190 (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C0093A98 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 */

__int64 TcpStartDeliveryModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r8

  qword_1C01BEEC8 = InetAcquireFsbPool(80LL, 1381131092LL);
  if ( qword_1C01BEEC8 )
  {
    TcpDelayedDeliveryNblPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(0LL, 4032LL, 1313104724LL);
    if ( TcpDelayedDeliveryNblPool )
    {
      TcpDelayedDeliveryMdlPool = (PVOID)PplCreateLookasideList(
                                           (int)TcpAllocateDelayedDeliveryBuffer,
                                           (int)TcpFreeDelayedDeliveryBuffer,
                                           v3,
                                           0,
                                           0x1000uLL,
                                           0x4D446354u,
                                           0,
                                           0x4D446354u);
      if ( TcpDelayedDeliveryMdlPool )
      {
        _InterlockedExchangeAdd(&TcpStartedModules, 0x4000u);
        return 0LL;
      }
      if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v4, &TCPIP_MEMORY_FAILURES, v5, L"Delayed Delivery MDL pool (TCP)");
      NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
    }
    else if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      Template_z(v2, &TCPIP_MEMORY_FAILURES, v3, L"Delayed Delivery NetBufferList pool (TCP)");
    }
    InetReleaseFsbPool(qword_1C01BEEC8);
  }
  else if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"receive-request pool (TCP)");
  }
  return 3221225495LL;
}
