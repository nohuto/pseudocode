/*
 * XREFs of IPSecTraceIPSecSa @ 0x1C023B48C
 * Callers:
 *     IPSecAddOutboundSaHndlr @ 0x1C023AAF4 (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C023B558 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     WPP_SF_qDd @ 0x1C018ED7C (WPP_SF_qDd_ea_1C018ED7C.c)
 *     IPSecTraceFilter @ 0x1C022ABB0 (IPSecTraceFilter.c)
 */

__int64 __fastcall IPSecTraceIPSecSa(__int64 a1)
{
  int v3; // [rsp+20h] [rbp-18h]
  int v4; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 48);
    v3 = *(_DWORD *)(a1 + 8);
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x18u,
      (__int64)&WPP_586dc1fc986e3071c36055f32abd8525_Traceguids,
      *(_QWORD *)a1,
      v3,
      v4);
  }
  return IPSecTraceFilter((_DWORD *)(a1 + 112));
}
