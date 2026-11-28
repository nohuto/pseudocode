/*
 * XREFs of sub_18032DA0C @ 0x18032DA0C
 * Callers:
 *     sub_180331C04 @ 0x180331C04 (sub_180331C04.c)
 *     sub_1803481BC @ 0x1803481BC (sub_1803481BC.c)
 * Callees:
 *     sub_18032D734 @ 0x18032D734 (sub_18032D734.c)
 */

__int64 __fastcall sub_18032DA0C(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_18032D734(a1) )
    return a1;
  return v1;
}
