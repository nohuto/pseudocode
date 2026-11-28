/*
 * XREFs of sub_18033AF1C @ 0x18033AF1C
 * Callers:
 *     sub_18033AE4C @ 0x18033AE4C (sub_18033AE4C.c)
 * Callees:
 *     sub_18033BD38 @ 0x18033BD38 (sub_18033BD38.c)
 */

_BOOL8 __fastcall sub_18033AF1C(_QWORD ***a1, unsigned int *a2)
{
  return (unsigned __int8)sub_18033BD38(***a1, *a2, (**a1)[1], (**a1)[2]) != 0;
}
