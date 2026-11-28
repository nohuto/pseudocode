/*
 * XREFs of IPsecDestroyReassemblyContext @ 0x1C0175944
 * Callers:
 *     IppDeleteFragmentGroup @ 0x1C016FC44 (IppDeleteFragmentGroup.c)
 *     IppDeleteReassembly @ 0x1C016FD04 (IppDeleteReassembly.c)
 * Callees:
 *     IPSecDestroyInboundPacketContext @ 0x1C020CEC8 (IPSecDestroyInboundPacketContext.c)
 */

void *__fastcall IPsecDestroyReassemblyContext(_SLIST_ENTRY **a1)
{
  void *result; // rax
  _SLIST_ENTRY *v3; // rcx

  result = &gIPsecDummyReassemblyCtxtInitializer;
  v3 = *a1;
  if ( v3 != (_SLIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer && v3 )
    result = (void *)IPSecDestroyInboundPacketContext(v3);
  *a1 = 0LL;
  return result;
}
