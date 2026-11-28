/*
 * XREFs of IPSecTraceSaV6 @ 0x1C0224870
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C021B078 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C021B1C0 (IPSecDeleteOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C021B2A4 (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C021B690 (IPSecExpireInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C021C998 (IPSecUpdateSaPair.c)
 *     IPSecRekeyInboundSa @ 0x1C02231C0 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C0223474 (IPSecRekeyOutboundSa.c)
 *     IPSecDeleteSaOffload @ 0x1C02251D4 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C02256B0 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C0225914 (IPSecPlumbSa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0226EFC (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0227904 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCanOffloadV1 @ 0x1C0228748 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0228EA4 (IPSecCanOffloadV2.c)
 * Callees:
 *     WPP_SF__IPV6__IPV6_Di @ 0x1C0180290 (WPP_SF__IPV6__IPV6_Di.c)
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
                               a1 + 956,
                               a1,
                               a1 + 940,
                               a1 + 956,
                               v2,
                               *(_QWORD *)(a1 + 208));
  }
  return result;
}
