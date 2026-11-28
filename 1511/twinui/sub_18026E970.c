/*
 * XREFs of sub_18026E970 @ 0x18026E970
 * Callers:
 *     <none>
 * Callees:
 *     sub_18026DD74 @ 0x18026DD74 (sub_18026DD74.c)
 */

void *__fastcall sub_18026E970(void *a1, char a2)
{
  sub_18026DD74((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
