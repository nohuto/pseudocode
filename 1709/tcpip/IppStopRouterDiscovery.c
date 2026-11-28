/*
 * XREFs of IppStopRouterDiscovery @ 0x1C00010BC
 * Callers:
 *     Ipv4pUnAddressInterface @ 0x1C0001010 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C0001060 (Ipv6pUnAddressInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C001B978 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppScheduleActiveReferenceProcessing @ 0x1C0016350 (IppScheduleActiveReferenceProcessing.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 */

__int64 __fastcall IppStopRouterDiscovery(__int64 a1)
{
  __int64 *i; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15LL,
      &WPP_80ea80c0c11833d72e5e20bf876366b3_Traceguids,
      *(unsigned int *)(a1 + 8));
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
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
  return IppScheduleActiveReferenceProcessing(a1, 0, 1, 1, 2);
}
