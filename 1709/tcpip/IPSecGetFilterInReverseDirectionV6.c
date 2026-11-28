/*
 * XREFs of IPSecGetFilterInReverseDirectionV6 @ 0x1C02383E4
 * Callers:
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6 @ 0x1C018EA7C (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecGetFilterInReverseDirectionV6(_OWORD *a1, _OWORD *a2)
{
  *a2 = a1[1];
  a2[1] = *a1;
}
