/*
 * XREFs of IppLeaveGroupAtFl @ 0x1C00BA794
 * Callers:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     IppFreePacket @ 0x1C001FE70 (IppFreePacket.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0020F50 (IpFlcReceivePreValidatedPackets.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C003AA70 (IppEnumerateInterfaceAddresses.c)
 *     Ipv4EnumerateAllPaths @ 0x1C003F7E0 (Ipv4EnumerateAllPaths.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C004ACC8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0078DFC (IppDereferenceLocalMulticastAddressUnderLock.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd_IPV4_ @ 0x1C016AC28 (WPP_SF_Dd_IPV4_.c)
 *     WPP_SF_Dd_IPV6_ @ 0x1C016AC90 (WPP_SF_Dd_IPV6_.c)
 */

__int64 __fastcall IppLeaveGroupAtFl(__int64 a1)
{
  _DWORD *v2; // r8
  int v3; // ebx
  __int64 result; // rax
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_DWORD **)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 216);
  v5 = *(_QWORD *)(a1 + 208);
  if ( *(int **)(*(_QWORD *)v2 + 40LL) == &Ipv4Global )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        result = WPP_SF_Dd_IPV4_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   **(_QWORD **)(a1 + 16),
                   (_DWORD)v2,
                   v2[2],
                   v3,
                   **(_QWORD **)(a1 + 16));
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        result = WPP_SF_Dd_IPV6_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   **(_QWORD **)(a1 + 16),
                   (_DWORD)v2,
                   v2[2],
                   v3,
                   **(_QWORD **)(a1 + 16));
    }
  }
  while ( v3 > 0 )
  {
    --v3;
    result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL) + 24LL) + 40LL))(&v5);
  }
  return result;
}
