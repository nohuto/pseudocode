/*
 * XREFs of EQoSEqualUnicodeString @ 0x1C00B9684
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C00B6304 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C00B95EC (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C0147FF8 (EQoSPolicyFindUrlMatchInTable.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C0148160 (EQoSQueryActiveStoreNetPolicy.c)
 * Callees:
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 */

bool __fastcall EQoSEqualUnicodeString(const void **a1, __int64 a2)
{
  return *(_WORD *)a1 == *(_WORD *)a2 && memcmp(a1[1], *(const void **)(a2 + 8), *(unsigned __int16 *)a1) == 0;
}
