/*
 * XREFs of IppStopRouterDiscovery @ 0x1C00A1B58
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008618C (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pUnAddressInterface @ 0x1C00A19F0 (Ipv6pUnAddressInterface.c)
 *     Ipv4pUnAddressInterface @ 0x1C0171690 (Ipv4pUnAddressInterface.c)
 * Callees:
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

_DWORD *__fastcall IppStopRouterDiscovery(__int64 a1)
{
  __int64 *i; // rax

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15LL,
      &WPP_f83de9aaea4d012161d9b6f2cc3610b5_Traceguids,
      *(unsigned int *)(a1 + 8));
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
  {
    *(_DWORD *)(a1 + 476) = 0;
    *(_DWORD *)(a1 + 472) = 0;
  }
  else
  {
    for ( i = *(__int64 **)(a1 + 456); i != (__int64 *)(a1 + 456); i = (__int64 *)*i )
    {
      *((_DWORD *)i + 5) = 0;
      *((_DWORD *)i + 4) = 0;
    }
  }
  return IppScheduleActiveReferenceProcessing(a1, 0LL, 1, 1);
}
