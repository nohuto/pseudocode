/*
 * XREFs of sub_18010CD70 @ 0x18010CD70
 * Callers:
 *     sub_18010CB9C @ 0x18010CB9C (sub_18010CB9C.c)
 *     sub_1802E70FC @ 0x1802E70FC (sub_1802E70FC.c)
 * Callees:
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 */

bool __fastcall sub_18010CD70(_DWORD *a1, unsigned __int8 a2, __int64 a3)
{
  char v3; // r9

  v3 = 0;
  if ( (unsigned int)a2 < *a1 )
    return (unsigned __int8)sub_18010E4F4(a1, a3) != 0;
  return v3;
}
