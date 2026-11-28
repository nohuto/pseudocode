/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x1C0233B18
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C022853C (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C023289C (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x1C0232A28 (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C01F8800 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C01F8800);
    result = IPSecDestroyHashTable((void **)&qword_1C01F8800);
    qword_1C01F8800 = 0LL;
  }
  if ( qword_1C01F8808 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C01F8808);
    qword_1C01F8808 = 0LL;
  }
  if ( qword_1C01F8810[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C01F8810);
    qword_1C01F8810[0] = 0LL;
  }
  if ( qword_1C01F8820 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C01F8820);
    qword_1C01F8820 = 0LL;
  }
  if ( qword_1C01F8818 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C01F8818);
    result = IPSecDestroyHashTable((void **)&qword_1C01F8818);
    qword_1C01F8818 = 0LL;
  }
  return result;
}
