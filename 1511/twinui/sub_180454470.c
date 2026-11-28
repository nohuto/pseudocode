/*
 * XREFs of sub_180454470 @ 0x180454470
 * Callers:
 *     <none>
 * Callees:
 *     sub_180452CE0 @ 0x180452CE0 (sub_180452CE0.c)
 */

void *__fastcall sub_180454470(void *a1, char a2)
{
  sub_180452CE0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
