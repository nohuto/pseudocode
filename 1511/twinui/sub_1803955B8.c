/*
 * XREFs of sub_1803955B8 @ 0x1803955B8
 * Callers:
 *     sub_180395670 @ 0x180395670 (sub_180395670.c)
 *     sub_18039F670 @ 0x18039F670 (sub_18039F670.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 */

_DWORD *__fastcall sub_1803955B8(_DWORD *a1, __int64 a2, int a3)
{
  *a1 = -2147024875;
  a1[1] = 65538;
  a1[2] = a3;
  if ( (a3 & 1) == 0 )
    *a1 = sub_180058198(&stru_18075D7B0, 0x10002u);
  return a1;
}
