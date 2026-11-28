/*
 * XREFs of sub_1802D5B90 @ 0x1802D5B90
 * Callers:
 *     sub_1804A3060 @ 0x1804A3060 (sub_1804A3060.c)
 *     sub_1804A4384 @ 0x1804A4384 (sub_1804A4384.c)
 * Callees:
 *     sub_1802D574C @ 0x1802D574C (sub_1802D574C.c)
 *     sub_1802D5BC8 @ 0x1802D5BC8 (sub_1802D5BC8.c)
 */

__int64 __fastcall sub_1802D5B90(int a1)
{
  unsigned int v1; // r9d

  if ( sub_1802D574C(a1) )
    return *((unsigned int *)&unk_1806B6BEC + 16 * (unsigned __int64)(unsigned int)sub_1802D5BC8());
  return v1;
}
