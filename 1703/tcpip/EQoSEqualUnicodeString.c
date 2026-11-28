/*
 * XREFs of EQoSEqualUnicodeString @ 0x1C01599E4
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C0151E14 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C0152768 (EQoSPolicyFindUrlMatchInTable.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C01528D8 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C01537B4 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 * Callees:
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 */

bool __fastcall EQoSEqualUnicodeString(const void **a1, __int64 a2)
{
  return *(_WORD *)a1 == *(_WORD *)a2 && memcmp(a1[1], *(const void **)(a2 + 8), *(unsigned __int16 *)a1) == 0;
}
