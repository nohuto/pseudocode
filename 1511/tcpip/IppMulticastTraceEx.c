/*
 * XREFs of IppMulticastTraceEx @ 0x1C0161260
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x1C0087868 (IppCreateMulticastSessionStateComplete.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C0087C1C (IppRemoveSourcesFromMulticastGroup.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C0087C80 (IppAddSourcesToMulticastGroup.c)
 * Callees:
 *     WPP_SF_Ds_IPV4_sD @ 0x1C01614CC (WPP_SF_Ds_IPV4_sD.c)
 *     WPP_SF_Ds_IPV6_sD @ 0x1C01615CC (WPP_SF_Ds_IPV6_sD.c)
 */

__int64 __fastcall IppMulticastTraceEx(__int64 a1, __int64 a2, __int64 a3, int *a4, __int64 a5, char a6)
{
  __int64 result; // rax

  if ( a4 == &Ipv4Global )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        return WPP_SF_Ds_IPV4_sD(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 *(_QWORD *)(a5 + 16),
                 *(_QWORD *)(a5 + 8),
                 *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL),
                 a2,
                 **(_QWORD **)(a5 + 16),
                 a3,
                 a6);
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        return WPP_SF_Ds_IPV6_sD(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 *(_QWORD *)(a5 + 16),
                 *(_QWORD *)(a5 + 8),
                 *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL),
                 a2,
                 **(_QWORD **)(a5 + 16),
                 a3,
                 a6);
    }
  }
  return result;
}
