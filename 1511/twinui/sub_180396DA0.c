/*
 * XREFs of sub_180396DA0 @ 0x180396DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180396B54 @ 0x180396B54 (sub_180396B54.c)
 */

void *__fastcall sub_180396DA0(void *a1, char a2)
{
  sub_180396B54((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
