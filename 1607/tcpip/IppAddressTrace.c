/*
 * XREFs of IppAddressTrace @ 0x1C00A8BFC
 * Callers:
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0021030 (IppEnumerateInterfaceAddresses.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C00222C0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFreePacket @ 0x1C004B1B0 (IppFreePacket.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0054D80 (IpFlcReceivePreValidatedPackets.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0058620 (Ipv4EnumerateAllPaths.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00A7990 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A8154 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00A9CB4 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B043C (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x1C0164438 (IppDadFailed.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0165098 (IppRemoveLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     WPP_SF_Ds_IPV4_ @ 0x1C0165B50 (WPP_SF_Ds_IPV4_.c)
 *     WPP_SF_Ds_IPV6_ @ 0x1C0165CA0 (WPP_SF_Ds_IPV6_.c)
 */

__int64 __fastcall IppAddressTrace(unsigned int a1, __int64 a2, int *a3, __int64 a4, int a5)
{
  __int64 result; // rax

  if ( a3 == &Ipv4Global )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
    {
      result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
      if ( (unsigned int)result >= a1 )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x40) != 0 )
          return WPP_SF_Ds_IPV4_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   a2,
                   (unsigned int)&WPP_a5033140463a31622dcc179ae44bdba6_Traceguids,
                   a5,
                   a2,
                   a4);
      }
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
    {
      result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
      if ( (unsigned int)result >= a1 )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x40) != 0 )
          return WPP_SF_Ds_IPV6_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   a2,
                   (unsigned int)&WPP_a5033140463a31622dcc179ae44bdba6_Traceguids,
                   a5,
                   a2,
                   a4);
      }
    }
  }
  return result;
}
