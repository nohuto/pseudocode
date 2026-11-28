/*
 * XREFs of IppStopRouterDiscovery @ 0x1C00B601C
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008E674 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv4pUnAddressInterface @ 0x1C00B5F70 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C00B5FC0 (Ipv6pUnAddressInterface.c)
 * Callees:
 *     IppScheduleActiveReferenceProcessing @ 0x1C008F9F8 (IppScheduleActiveReferenceProcessing.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 */

_DWORD *__fastcall IppStopRouterDiscovery(__int64 a1)
{
  __int64 *i; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15LL,
      &WPP_4e4282bb97963ebb8b9f34e32c17c413_Traceguids,
      *(unsigned int *)(a1 + 8));
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
  {
    *(_DWORD *)(a1 + 484) = 0;
    *(_DWORD *)(a1 + 480) = 0;
  }
  else
  {
    for ( i = *(__int64 **)(a1 + 464); i != (__int64 *)(a1 + 464); i = (__int64 *)*i )
    {
      *((_DWORD *)i + 5) = 0;
      *((_DWORD *)i + 4) = 0;
    }
  }
  return IppScheduleActiveReferenceProcessing(a1, 0LL, 1, 1, 2);
}
