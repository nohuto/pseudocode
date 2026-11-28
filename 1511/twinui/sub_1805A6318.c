/*
 * XREFs of sub_1805A6318 @ 0x1805A6318
 * Callers:
 *     sub_1805A7DBC @ 0x1805A7DBC (sub_1805A7DBC.c)
 * Callees:
 *     sub_1805A65B8 @ 0x1805A65B8 (sub_1805A65B8.c)
 */

_BOOL8 __fastcall sub_1805A6318(_QWORD **a1, unsigned int *a2, _QWORD *a3)
{
  return (unsigned __int8)sub_1805A65B8(**a1, *a2, *a3) != 0;
}
