/*
 * XREFs of sub_1802AD970 @ 0x1802AD970
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802AD8B8 @ 0x1802AD8B8 (sub_1802AD8B8.c)
 */

void *__fastcall sub_1802AD970(void *a1, char a2)
{
  sub_1802AD8B8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
