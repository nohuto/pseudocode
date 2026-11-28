/*
 * XREFs of IN6_IS_ADDR_ANYCAST @ 0x1C00059C0
 * Callers:
 *     IppCreateLocalTemporaryAddress @ 0x1C0004408 (IppCreateLocalTemporaryAddress.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00058A0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_ANYCAST(const IN6_ADDR *a)
{
  UCHAR v1; // dl
  BOOLEAN result; // al

  v1 = a->u.Byte[0];
  if ( (a->u.Byte[0] & 0xE0) != 0
    && v1 != 0xFF
    && a->u.Word[4] == 0xFFFD
    && a->u.Word[5] == 0xFFFF
    && a->u.Word[6] == 0xFFFF
    && (a->u.Word[7] & 0x80FF) == 0x80FF )
  {
    return 1;
  }
  result = 0;
  if ( (a->u.Byte[0] & 0xE0) != 0 && v1 != 0xFF && !a->u.Word[4] && !a->u.Word[5] && !a->u.Word[6] && !a->u.Word[7] )
    return 1;
  return result;
}
