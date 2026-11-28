/*
 * XREFs of sub_18050CF70 @ 0x18050CF70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050CC38 @ 0x18050CC38 (sub_18050CC38.c)
 */

void *__fastcall sub_18050CF70(void *a1, char a2)
{
  sub_18050CC38((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
