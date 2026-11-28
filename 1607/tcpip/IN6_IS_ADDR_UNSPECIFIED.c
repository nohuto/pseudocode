/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED @ 0x1C00576A4
 * Callers:
 *     UdpBeginDelivery @ 0x1C001B804 (UdpBeginDelivery.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C002242C (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0022920 (Ipv6pSendNeighborAdvertisement.c)
 *     UdpReceiveDatagrams @ 0x1C0036C10 (UdpReceiveDatagrams.c)
 *     FlpValidateNetBufferListChain @ 0x1C0053780 (FlpValidateNetBufferListChain.c)
 *     TcpSetConnectionObject @ 0x1C00576DC (TcpSetConnectionObject.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0096648 (IN6ADDR_ISUNSPECIFIED.c)
 *     Ipv6pAddressInterface @ 0x1C009FA80 (Ipv6pAddressInterface.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C0155018 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C018123C (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0182818 (Ipv6SetEchoRequestCreate.c)
 *     EQoSpPolicyParseIP @ 0x1C01F514C (EQoSpPolicyParseIP.c)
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
