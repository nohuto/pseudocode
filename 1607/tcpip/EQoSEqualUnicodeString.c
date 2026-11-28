/*
 * XREFs of EQoSEqualUnicodeString @ 0x1C00C1018
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C00BDA44 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C00C0F80 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C01520B4 (EQoSPolicyFindUrlMatchInTable.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C015221C (EQoSQueryActiveStoreNetPolicy.c)
 * Callees:
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 */

bool __fastcall EQoSEqualUnicodeString(const void **a1, __int64 a2)
{
  return *(_WORD *)a1 == *(_WORD *)a2 && memcmp(a1[1], *(const void **)(a2 + 8), *(unsigned __int16 *)a1) == 0;
}
