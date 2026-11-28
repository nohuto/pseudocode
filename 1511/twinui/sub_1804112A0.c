/*
 * XREFs of sub_1804112A0 @ 0x1804112A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040EE6C @ 0x18040EE6C (sub_18040EE6C.c)
 */

void *__fastcall sub_1804112A0(void *a1, char a2)
{
  sub_18040EE6C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
