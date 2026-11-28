/*
 * XREFs of sub_1804545B0 @ 0x1804545B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180468E44 @ 0x180468E44 (sub_180468E44.c)
 */

void *__fastcall sub_1804545B0(void *a1, char a2)
{
  sub_180468E44(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
