/*
 * XREFs of IppAddressTrace @ 0x1C0087F14
 * Callers:
 *     IppFreePacket @ 0x1C003D320 (IppFreePacket.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0060B70 (IppEnumerateInterfaceAddresses.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0061FC0 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006445C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0071290 (Ipv4EnumerateAllPaths.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0087124 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0087650 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0088D44 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008F068 (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x1C0159154 (IppDadFailed.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0159C58 (IppRemoveLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     WPP_SF_Ds_IPV4_ @ 0x1C015A4C4 (WPP_SF_Ds_IPV4_.c)
 *     WPP_SF_Ds_IPV6_ @ 0x1C015A614 (WPP_SF_Ds_IPV6_.c)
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
                   (unsigned int)&WPP_40383801b7f4f5ad77a0870cc1669685_Traceguids,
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
                   (unsigned int)&WPP_40383801b7f4f5ad77a0870cc1669685_Traceguids,
                   a5,
                   a2,
                   a4);
      }
    }
  }
  return result;
}
