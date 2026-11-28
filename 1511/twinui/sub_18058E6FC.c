/*
 * XREFs of sub_18058E6FC @ 0x18058E6FC
 * Callers:
 *     sub_1800DF560 @ 0x1800DF560 (sub_1800DF560.c)
 * Callees:
 *     sub_18058E730 @ 0x18058E730 (sub_18058E730.c)
 */

__int64 __fastcall sub_18058E6FC(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  int v4; // eax

  v3 = 0;
  *a3 = 0LL;
  v4 = sub_18058E730(a1, (&off_1806D9DB8)[2 * a2]);
  if ( v4 < 0 )
    return (unsigned int)v4;
  return v3;
}
