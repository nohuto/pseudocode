/*
 * XREFs of IPSecTraceIPSecSa @ 0x1C0201B08
 * Callers:
 *     IPSecAddOutboundSaHndlr @ 0x1C02012BC (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0201BC4 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     WPP_SF_qDd @ 0x1C016D6A0 (WPP_SF_qDd_ea_1C016D6A0.c)
 */

__int64 __fastcall IPSecTraceIPSecSa(__int64 a1)
{
  int v3; // [rsp+20h] [rbp-18h]
  int v4; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 48);
    v3 = *(_DWORD *)(a1 + 8);
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x15u,
      (__int64)&WPP_5dcec7cf87c551e4b15d7c84520250f5_Traceguids,
      *(_QWORD *)a1,
      v3,
      v4);
  }
  return IPSecTraceFilter((_DWORD *)(a1 + 104));
}
