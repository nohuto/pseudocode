/*
 * XREFs of sub_1803E1340 @ 0x1803E1340
 * Callers:
 *     sub_1801665A0 @ 0x1801665A0 (sub_1801665A0.c)
 * Callees:
 *     sub_1803E0FA4 @ 0x1803E0FA4 (sub_1803E0FA4.c)
 */

void *__fastcall sub_1803E1340(void *a1, char a2)
{
  sub_1803E0FA4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
