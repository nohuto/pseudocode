/*
 * XREFs of IPSecTraceSa @ 0x1C02084B0
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C0207064 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C020717C (IPSecDeleteOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C0207248 (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C02075EC (IPSecExpireInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C0208804 (IPSecUpdateSaPair.c)
 *     IPSecRekeyInboundSa @ 0x1C020E9B8 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C020EC58 (IPSecRekeyOutboundSa.c)
 *     IPSecDeleteSaOffload @ 0x1C0210828 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C0210C70 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C0210ED0 (IPSecPlumbSa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02123EC (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0212CF0 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCanOffloadV1 @ 0x1C0213A64 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C021417C (IPSecCanOffloadV2.c)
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
