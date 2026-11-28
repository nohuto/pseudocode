/*
 * XREFs of sub_180248AE0 @ 0x180248AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 */

void *__fastcall sub_180248AE0(void *a1, char a2)
{
  sub_180291CE4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
