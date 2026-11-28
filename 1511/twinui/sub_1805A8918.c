/*
 * XREFs of sub_1805A8918 @ 0x1805A8918
 * Callers:
 *     sub_1805A3290 @ 0x1805A3290 (sub_1805A3290.c)
 *     sub_1805A5060 @ 0x1805A5060 (sub_1805A5060.c)
 * Callees:
 *     sub_1805A8B14 @ 0x1805A8B14 (sub_1805A8B14.c)
 */

_BOOL8 __fastcall sub_1805A8918(_QWORD **a1, unsigned int *a2, _QWORD *a3)
{
  return (unsigned __int8)sub_1805A8B14(**a1, *a2, *a3) != 0;
}
