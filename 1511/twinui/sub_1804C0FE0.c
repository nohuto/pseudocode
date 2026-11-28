/*
 * XREFs of sub_1804C0FE0 @ 0x1804C0FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

_QWORD *__fastcall sub_1804C0FE0(_QWORD *a1, char a2)
{
  *a1 = off_18061E8B0;
  sub_1801E5028();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
