/*
 * XREFs of Ipv6GetAllMulticastForwardingParameters @ 0x1C019C010
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllMulticastForwardingParameters @ 0x1C017FB08 (IppGetAllMulticastForwardingParameters.c)
 */

__int64 __fastcall Ipv6GetAllMulticastForwardingParameters(__int64 a1)
{
  return IppGetAllMulticastForwardingParameters(&Ipv6Global, a1);
}
