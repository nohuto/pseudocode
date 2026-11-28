/*
 * XREFs of IppAddressTrace @ 0x1C0088674
 * Callers:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     IppFreePacket @ 0x1C001FE70 (IppFreePacket.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0020F50 (IpFlcReceivePreValidatedPackets.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C003AA70 (IppEnumerateInterfaceAddresses.c)
 *     Ipv4EnumerateAllPaths @ 0x1C003F7E0 (Ipv4EnumerateAllPaths.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C004ACC8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0078DFC (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0088148 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00883C4 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C008B4D0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppDadFailed @ 0x1C01693D8 (IppDadFailed.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C016A0EC (IppRemoveLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     WPP_SF_Ds_IPV4_ @ 0x1C016AD84 (WPP_SF_Ds_IPV4_.c)
 *     WPP_SF_Ds_IPV6_ @ 0x1C016AEDC (WPP_SF_Ds_IPV6_.c)
 */

__int64 __fastcall IppAddressTrace(unsigned int a1, __int64 a2, int *a3, __int64 a4, int a5)
{
  __int64 result; // rax

  if ( a3 == &Ipv4Global )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
      if ( (unsigned int)result >= a1 )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x40) != 0 )
          return WPP_SF_Ds_IPV4_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   a2,
                   (unsigned int)&WPP_63394fa089123fe9a2580dffc0337f13_Traceguids,
                   a5,
                   a2,
                   a4);
      }
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
      if ( (unsigned int)result >= a1 )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x40) != 0 )
          return WPP_SF_Ds_IPV6_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   a2,
                   (unsigned int)&WPP_63394fa089123fe9a2580dffc0337f13_Traceguids,
                   a5,
                   a2,
                   a4);
      }
    }
  }
  return result;
}
