/*
 * XREFs of Ipv4GetAllMulticastForwardingParameters @ 0x1C01938F0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllMulticastForwardingParameters @ 0x1C017FB08 (IppGetAllMulticastForwardingParameters.c)
 */

__int64 __fastcall Ipv4GetAllMulticastForwardingParameters(__int64 a1)
{
  return IppGetAllMulticastForwardingParameters(&Ipv4Global, a1);
}
