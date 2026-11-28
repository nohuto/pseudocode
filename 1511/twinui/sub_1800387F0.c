/*
 * XREFs of sub_1800387F0 @ 0x1800387F0
 * Callers:
 *     sub_1800356F0 @ 0x1800356F0 (sub_1800356F0.c)
 * Callees:
 *     sub_180038440 @ 0x180038440 (sub_180038440.c)
 */

void *__fastcall sub_1800387F0(void *a1, char a2)
{
  sub_180038440((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
