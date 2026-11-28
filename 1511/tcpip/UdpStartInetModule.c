/*
 * XREFs of UdpStartInetModule @ 0x1C0095660
 * Callers:
 *     <none>
 * Callees:
 *     InetWakeFindPortRange @ 0x1C00957B4 (InetWakeFindPortRange.c)
 *     InetWakeInitializePortRecord @ 0x1C0095860 (InetWakeInitializePortRecord.c)
 *     InetCreatePortPool @ 0x1C00958A4 (InetCreatePortPool.c)
 *     InetInitializeTransport @ 0x1C0095EB0 (InetInitializeTransport.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     InetDereferenceTransport @ 0x1C01276D8 (InetDereferenceTransport.c)
 */

__int64 UdpStartInetModule()
{
  int PortRange; // ebx
  char v2; // [rsp+90h] [rbp+8h] BYREF

  PortRange = InetInitializeTransport(
                (int)&NPI_MS_UDP_MODULEID,
                17,
                (int)UdpInitializeAf,
                (int)UdpCleanupAf,
                0LL,
                (__int64)RawInitializeClient,
                (__int64)RawNlClientAddInterface,
                &UdpInetTransport);
  if ( PortRange >= 0 )
  {
    UdpPortPool = (PERESOURCE)InetCreatePortPool(
                                (unsigned int)&UdpInetTransport,
                                (unsigned int)UdpPortPoolQueryLocalAddressFunction,
                                (unsigned int)UdpPortPoolQuerySecurityFunction,
                                (unsigned int)UdpPortPoolReferenceFunction,
                                (__int64)UdpPortPoolFilterFunction,
                                (__int64)&unk_1C01B9130,
                                4,
                                0LL,
                                0,
                                (__int64)&unk_1C01B9060,
                                (__int64)&unk_1C01B90C8,
                                3,
                                (__int64)&unk_1C01B9198,
                                5,
                                -2147479382);
    if ( UdpPortPool )
    {
      UdpWakePortRecord = (PRTL_BITMAP)InetWakeInitializePortRecord();
      if ( UdpWakePortRecord )
      {
        PortRange = InetWakeFindPortRange(UdpPortPool, &v2);
        if ( PortRange >= 0 )
          NetioNcmStoreRtcPortRange(&v2, 17LL);
        _InterlockedExchangeAdd(&UdpStartedModules, 1u);
        return (unsigned int)PortRange;
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41)
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_449847b65affc9b77fa376a74a5848d4_Traceguids);
    }
    PortRange = -1073741801;
    InetDereferenceTransport(&UdpInetTransport);
    return (unsigned int)PortRange;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_449847b65affc9b77fa376a74a5848d4_Traceguids,
      (unsigned int)PortRange);
  }
  return (unsigned int)PortRange;
}
