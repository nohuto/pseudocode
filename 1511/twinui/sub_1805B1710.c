/*
 * XREFs of sub_1805B1710 @ 0x1805B1710
 * Callers:
 *     sub_1805B0FEC @ 0x1805B0FEC (sub_1805B0FEC.c)
 * Callees:
 *     sub_1805B2904 @ 0x1805B2904 (sub_1805B2904.c)
 */

_BOOL8 __fastcall sub_1805B1710(_QWORD **a1, unsigned int *a2)
{
  return (unsigned __int8)sub_1805B2904(**a1, *a2) != 0;
}
