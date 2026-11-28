/*
 * XREFs of IPsecDestroyReassemblyContext @ 0x1C017B5BC
 * Callers:
 *     IppDeleteFragmentGroup @ 0x1C017562C (IppDeleteFragmentGroup.c)
 *     IppDeleteReassembly @ 0x1C01756F8 (IppDeleteReassembly.c)
 * Callees:
 *     IPSecDestroyInboundPacketContext @ 0x1C02214D0 (IPSecDestroyInboundPacketContext.c)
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
