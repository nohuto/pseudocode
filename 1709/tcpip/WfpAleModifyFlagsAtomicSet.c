/*
 * XREFs of WfpAleModifyFlagsAtomicSet @ 0x1C0012F9C
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C022E6F4 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     <none>
 */

bool __fastcall WfpAleModifyFlagsAtomicSet(void *a1, unsigned int a2)
{
  _m_prefetchw(a1);
  return (a2 & _InterlockedOr((volatile signed __int32 *)a1, a2)) != a2;
}
