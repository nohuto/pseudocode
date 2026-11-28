/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x1C020C070
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C0202698 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C020B424 (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x1C020B4E8 (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C01D1498 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C01D1498);
    result = IPSecDestroyHashTable((void **)&qword_1C01D1498);
    qword_1C01D1498 = 0LL;
  }
  if ( qword_1C01D14A0 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C01D14A0);
    qword_1C01D14A0 = 0LL;
  }
  if ( qword_1C01D0B80[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C01D0B80);
    qword_1C01D0B80[0] = 0LL;
  }
  if ( qword_1C01D0B90 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C01D0B90);
    qword_1C01D0B90 = 0LL;
  }
  if ( qword_1C01D0B88 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C01D0B88);
    result = IPSecDestroyHashTable((void **)&qword_1C01D0B88);
    qword_1C01D0B88 = 0LL;
  }
  return result;
}
