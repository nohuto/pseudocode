/*
 * XREFs of sub_180360370 @ 0x180360370
 * Callers:
 *     <none>
 * Callees:
 *     sub_180360284 @ 0x180360284 (sub_180360284.c)
 */

void *__fastcall sub_180360370(void *a1, char a2)
{
  sub_180360284((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
