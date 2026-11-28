/*
 * XREFs of IppStopRouterDiscovery @ 0x1C00B2E6C
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A6DBC (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pUnAddressInterface @ 0x1C00B2E20 (Ipv6pUnAddressInterface.c)
 *     Ipv4pUnAddressInterface @ 0x1C017E790 (Ipv4pUnAddressInterface.c)
 * Callees:
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

_DWORD *__fastcall IppStopRouterDiscovery(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *i; // rax

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15LL,
      &WPP_10153698691c355e594214d24fdc1f08_Traceguids,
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
  LOBYTE(a3) = 1;
  return IppScheduleActiveReferenceProcessing(a1, 0LL, a3, 1LL);
}
