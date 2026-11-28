/*
 * XREFs of sub_18050CFB0 @ 0x18050CFB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050CC68 @ 0x18050CC68 (sub_18050CC68.c)
 */

void *__fastcall sub_18050CFB0(void *a1, char a2)
{
  sub_18050CC68((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
