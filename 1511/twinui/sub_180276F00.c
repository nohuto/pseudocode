/*
 * XREFs of sub_180276F00 @ 0x180276F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180276C68 @ 0x180276C68 (sub_180276C68.c)
 */

void *__fastcall sub_180276F00(void *a1, char a2)
{
  sub_180276C68((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
