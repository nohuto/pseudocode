/*
 * XREFs of sub_180350A40 @ 0x180350A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803508EC @ 0x1803508EC (sub_1803508EC.c)
 */

_QWORD *__fastcall sub_180350A40(_QWORD *a1, char a2)
{
  sub_1803508EC(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
