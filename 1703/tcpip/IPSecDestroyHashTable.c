/*
 * XREFs of IPSecDestroyHashTable @ 0x1C021F724
 * Callers:
 *     IPSecShutdownNsConnectionModule @ 0x1C017F0EC (IPSecShutdownNsConnectionModule.c)
 *     IPSecCreateHashTable @ 0x1C02114A8 (IPSecCreateHashTable.c)
 *     IPSecShutDownSaStoreModule @ 0x1C022061C (IPSecShutDownSaStoreModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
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
