/*
 * XREFs of IPSecDestroyHashTable @ 0x1C020B424
 * Callers:
 *     IPSecShutdownNsConnectionModule @ 0x1C0179310 (IPSecShutdownNsConnectionModule.c)
 *     IPSecCreateHashTable @ 0x1C01FB564 (IPSecCreateHashTable.c)
 *     IPSecShutDownSaStoreModule @ 0x1C020C070 (IPSecShutDownSaStoreModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 */

void *__fastcall IPSecDestroyHashTable(void **a1)
{
  void *result; // rax
  PVOID v3; // [rsp+30h] [rbp+8h] BYREF

  result = *a1;
  v3 = result;
  if ( result )
    result = (void *)WfpNamedPoolFree(0x74687449u, &v3);
  *a1 = 0LL;
  return result;
}
