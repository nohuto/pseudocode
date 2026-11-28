/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED @ 0x1C0028EBC
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0028C90 (Ipv6pSendNeighborAdvertisement.c)
 *     InetResolveSockAddrToAf @ 0x1C0029C8C (InetResolveSockAddrToAf.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0061CCC (Ipv6pHandleNeighborSolicitation.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C007DAF4 (IN6ADDR_ISUNSPECIFIED.c)
 *     FlpValidateNetBufferListChain @ 0x1C007E670 (FlpValidateNetBufferListChain.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00807B8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pAddressInterface @ 0x1C008D480 (Ipv6pAddressInterface.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C014AFC8 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0173FF4 (Ipv6pHandleRouterSolicitation.c)
 *     EQoSpPolicyParseIP @ 0x1C01E40D8 (EQoSpPolicyParseIP.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_UNSPECIFIED(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0]
    && !a->u.Word[1]
    && !a->u.Word[2]
    && !a->u.Word[3]
    && !a->u.Word[4]
    && !a->u.Word[5]
    && !a->u.Word[6]
    && !a->u.Word[7] )
  {
    return 1;
  }
  return result;
}
