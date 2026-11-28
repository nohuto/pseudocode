/*
 * XREFs of IppDeleteAdaptiveTableEntry @ 0x1C00645A4
 * Callers:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0004EB0 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0017A3C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C001CDE8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0021108 (IppEnumerateInterfaceAddresses.c)
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 *     IppFreePacket @ 0x1C0048300 (IppFreePacket.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0049360 (IpFlcReceivePreValidatedPackets.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C006420C (IppRemoveLocalAddressUnderLock.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0085E90 (Ipv4EnumerateAllPaths.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C017551C (IppRemoveLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDeleteAdaptiveTableEntry(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 *v4; // rcx

  if ( *(_QWORD *)(a1 + 8) )
  {
    result = *a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v4 = (__int64 *)a2[1], (__int64 *)*v4 != a2) )
      __fastfail(3u);
    *v4 = result;
    *(_QWORD *)(result + 8) = v4;
  }
  else
  {
    result = RtlDeleteElementGenericTableBasicAvl(*(_QWORD *)a1, a2);
  }
  --*(_DWORD *)(a1 + 16);
  return result;
}
