/*
 * XREFs of IPSecTraceSaV6 @ 0x1C0238444
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C0229554 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C022969C (IPSecDeleteOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C0229778 (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C0229B80 (IPSecExpireInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C022AF10 (IPSecUpdateSaPair.c)
 *     IPSecRekeyInboundSa @ 0x1C0236D40 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C0237028 (IPSecRekeyOutboundSa.c)
 *     IPSecDeleteSaOffload @ 0x1C0238DC0 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C0239290 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C02394F4 (IPSecPlumbSa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C023AAF4 (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C023B558 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCanOffloadV1 @ 0x1C023C93C (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C023D098 (IPSecCanOffloadV2.c)
 * Callees:
 *     WPP_SF__IPV6__IPV6_Di @ 0x1C018EB30 (WPP_SF__IPV6__IPV6_Di.c)
 */

PDEVICE_OBJECT *__fastcall IPSecTraceSaV6(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax
  int v2; // [rsp+28h] [rbp-20h]

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 216);
    return (PDEVICE_OBJECT *)WPP_SF__IPV6__IPV6_Di(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               a1 + 1028,
                               a1,
                               a1 + 1012,
                               a1 + 1028,
                               v2,
                               *(_QWORD *)(a1 + 208));
  }
  return result;
}
