/*
 * XREFs of sub_1803353D0 @ 0x1803353D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180335378 @ 0x180335378 (sub_180335378.c)
 */

DirectUI::ElementProvider *__fastcall sub_1803353D0(DirectUI::ElementProvider *a1, char a2)
{
  sub_180335378(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
