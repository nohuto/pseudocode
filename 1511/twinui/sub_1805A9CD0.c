/*
 * XREFs of sub_1805A9CD0 @ 0x1805A9CD0
 * Callers:
 *     sub_1805A9C48 @ 0x1805A9C48 (sub_1805A9C48.c)
 * Callees:
 *     sub_1805A9DDC @ 0x1805A9DDC (sub_1805A9DDC.c)
 */

_BOOL8 __fastcall sub_1805A9CD0(_QWORD **a1, unsigned int *a2)
{
  return (unsigned __int8)sub_1805A9DDC(**a1, *a2) != 0;
}
