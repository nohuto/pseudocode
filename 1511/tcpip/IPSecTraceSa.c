/*
 * XREFs of IPSecTraceSa @ 0x1C01F7390
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C01F5F44 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C01F605C (IPSecDeleteOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C01F6128 (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C01F64CC (IPSecExpireInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C01F76E4 (IPSecUpdateSaPair.c)
 *     IPSecRekeyInboundSa @ 0x1C01FD878 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C01FDB1C (IPSecRekeyOutboundSa.c)
 *     IPSecDeleteSaOffload @ 0x1C01FF6F8 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C01FFB40 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C01FFD94 (IPSecPlumbSa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02012BC (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0201BC4 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCanOffloadV1 @ 0x1C020293C (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0203054 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecTraceSa(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 120) == 4 )
    return IPSecTraceSaV4();
  else
    return IPSecTraceSaV6();
}
