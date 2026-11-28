/*
 * XREFs of sub_18028CF00 @ 0x18028CF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18028CB98 @ 0x18028CB98 (sub_18028CB98.c)
 */

void *__fastcall sub_18028CF00(void *a1, struct _TP_TIMER *a2)
{
  char v2; // bl

  v2 = (char)a2;
  sub_18028CB98((__int64)a1, a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
