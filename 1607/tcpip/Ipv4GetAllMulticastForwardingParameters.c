/*
 * XREFs of Ipv4GetAllMulticastForwardingParameters @ 0x1C017E670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv4GetAllMulticastForwardingParameters(__int64 a1)
{
  return IppGetAllMulticastForwardingParameters(&Ipv4Global, a1);
}
