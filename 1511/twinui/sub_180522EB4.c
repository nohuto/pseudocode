/*
 * XREFs of sub_180522EB4 @ 0x180522EB4
 * Callers:
 *     sub_18016F8E0 @ 0x18016F8E0 (sub_18016F8E0.c)
 * Callees:
 *     sub_180522CF8 @ 0x180522CF8 (sub_180522CF8.c)
 */

void *__fastcall sub_180522EB4(void *a1, char a2)
{
  sub_180522CF8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
