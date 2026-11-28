/*
 * XREFs of IppAddressTrace @ 0x1C0019B08
 * Callers:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0004EB0 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0017A3C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00190C0 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0019834 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppCreateLocalAddress @ 0x1C0019BD8 (IppCreateLocalAddress.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C001CDE8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0021108 (IppEnumerateInterfaceAddresses.c)
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 *     IppFreePacket @ 0x1C0048300 (IppFreePacket.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0049360 (IpFlcReceivePreValidatedPackets.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0068A00 (IppAddAutoConfiguredRoutesForAddress.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0085E90 (Ipv4EnumerateAllPaths.c)
 *     IppDadFailed @ 0x1C0174598 (IppDadFailed.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C017551C (IppRemoveLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     WPP_SF_Ds_IPV4_ @ 0x1C01761A4 (WPP_SF_Ds_IPV4_.c)
 *     WPP_SF_Ds_IPV6_ @ 0x1C01762FC (WPP_SF_Ds_IPV6_.c)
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
                   (unsigned int)&WPP_4ae680a5a83031b75e147b31e69b3fcc_Traceguids,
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
                   (unsigned int)&WPP_4ae680a5a83031b75e147b31e69b3fcc_Traceguids,
                   a5,
                   a2,
                   a4);
      }
    }
  }
  return result;
}
