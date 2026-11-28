/*
 * XREFs of UdpStartReceiveModule @ 0x1C0093680
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C0093A98 (InetAcquireFsbPool.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 */

__int64 UdpStartReceiveModule()
{
  UdpMessageIndicationPool = InetAcquireFsbPool(176LL, 1229808725LL);
  if ( UdpMessageIndicationPool )
  {
    _InterlockedExchangeAdd(&UdpStartedModules, 4u);
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_5877fa9cb78895e764b28f8117bcd030_Traceguids);
    }
    return 3221225495LL;
  }
}
