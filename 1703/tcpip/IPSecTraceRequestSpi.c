/*
 * XREFs of IPSecTraceRequestSpi @ 0x1C02278A4
 * Callers:
 *     IPSecResponderCreateSPIHndlr @ 0x1C022759C (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     IPSecTraceFilter @ 0x1C021C648 (IPSecTraceFilter.c)
 */

PDEVICE_OBJECT *__fastcall IPSecTraceRequestSpi(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax

  IPSecTraceFilter((_DWORD *)(a1 + 16));
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_q(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x19u,
                               (__int64)&WPP_83fa4851b546349a67371f3a99c3ab61_Traceguids,
                               *(_QWORD *)(a1 + 8));
  }
  return result;
}
