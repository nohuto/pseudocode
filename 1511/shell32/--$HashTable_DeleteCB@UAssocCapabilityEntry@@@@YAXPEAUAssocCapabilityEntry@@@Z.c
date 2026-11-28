/*
 * XREFs of ??$HashTable_DeleteCB@UAssocCapabilityEntry@@@@YAXPEAUAssocCapabilityEntry@@@Z @ 0x18024E240
 * Callers:
 *     <none>
 * Callees:
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z @ 0x18024E934 (--_GAssocCapabilityEntry@@QEAAPEAXI@Z.c)
 */

void *__fastcall HashTable_DeleteCB<AssocCapabilityEntry>(AssocCapabilityEntry *a1, unsigned int a2)
{
  void *result; // rax

  if ( a1 )
    return AssocCapabilityEntry::`scalar deleting destructor'(a1, a2);
  return result;
}
