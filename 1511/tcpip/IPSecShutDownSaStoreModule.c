/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x1C01FAF30
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C01F1588 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C01FA2D8 (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x1C01FA39C (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C01BFF98 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C01BFF98);
    result = IPSecDestroyHashTable((void **)&qword_1C01BFF98);
    qword_1C01BFF98 = 0LL;
  }
  if ( qword_1C01BFFA0 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C01BFFA0);
    qword_1C01BFFA0 = 0LL;
  }
  if ( qword_1C01BF6D0[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C01BF6D0);
    qword_1C01BF6D0[0] = 0LL;
  }
  if ( qword_1C01BF6E0 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C01BF6E0);
    qword_1C01BF6E0 = 0LL;
  }
  if ( qword_1C01BF6D8 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C01BF6D8);
    result = IPSecDestroyHashTable((void **)&qword_1C01BF6D8);
    qword_1C01BF6D8 = 0LL;
  }
  return result;
}
