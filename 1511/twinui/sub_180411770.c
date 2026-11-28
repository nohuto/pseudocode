/*
 * XREFs of sub_180411770 @ 0x180411770
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040EAD8 @ 0x18040EAD8 (sub_18040EAD8.c)
 */

__int64 *__fastcall sub_180411770(__int64 *a1, char a2)
{
  sub_18040EAD8(a1 + 1);
  *a1 = (__int64)&off_18060ED28;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
