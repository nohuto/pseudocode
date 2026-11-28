/*
 * XREFs of sub_1802844C0 @ 0x1802844C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1802844C0(_QWORD *a1, char a2)
{
  *a1 = &off_1805F4430;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
