/*
 * XREFs of sub_18026EA40 @ 0x18026EA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18026DDA4 @ 0x18026DDA4 (sub_18026DDA4.c)
 */

void *__fastcall sub_18026EA40(void *a1, char a2)
{
  sub_18026DDA4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
