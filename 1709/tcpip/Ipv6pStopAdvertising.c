/*
 * XREFs of Ipv6pStopAdvertising @ 0x1C01992D0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindAndDereferenceMulticastGroup @ 0x1C00011AC (IppFindAndDereferenceMulticastGroup.c)
 *     IppStartRouterDiscovery @ 0x1C0005204 (IppStartRouterDiscovery.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C000F7C0 (Ipv6pResetAutoConfiguredSettings.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 */

__int64 __fastcall Ipv6pStopAdvertising(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 400) & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_3890834c9ae2376a3142c1df8b21eddf_Traceguids,
        *(_DWORD *)(a1 + 8));
    }
    IppFindAndDereferenceMulticastGroup(a1, (int)&in6addr_allroutersonlink);
    *(_BYTE *)(a1 + 400) &= 0xF9u;
    Ipv6pResetAutoConfiguredSettings(a1, 0);
    return IppStartRouterDiscovery(a1);
  }
  return result;
}
