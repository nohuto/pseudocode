/*
 * XREFs of sub_18024B410 @ 0x18024B410
 * Callers:
 *     <none>
 * Callees:
 *     sub_18024ADB4 @ 0x18024ADB4 (sub_18024ADB4.c)
 */

void *__fastcall sub_18024B410(void *a1, char a2)
{
  sub_18024ADB4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
