/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x1C022061C
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C0216408 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C021F724 (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x1C021F7F0 (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C01E65B8 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C01E65B8);
    result = IPSecDestroyHashTable((void **)&qword_1C01E65B8);
    qword_1C01E65B8 = 0LL;
  }
  if ( qword_1C01E65C0 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C01E65C0);
    qword_1C01E65C0 = 0LL;
  }
  if ( qword_1C01E5D00[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C01E5D00);
    qword_1C01E5D00[0] = 0LL;
  }
  if ( qword_1C01E5D10 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C01E5D10);
    qword_1C01E5D10 = 0LL;
  }
  if ( qword_1C01E5D08 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C01E5D08);
    result = IPSecDestroyHashTable((void **)&qword_1C01E5D08);
    qword_1C01E5D08 = 0LL;
  }
  return result;
}
