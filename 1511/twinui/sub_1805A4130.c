/*
 * XREFs of sub_1805A4130 @ 0x1805A4130
 * Callers:
 *     sub_18032FD00 @ 0x18032FD00 (sub_18032FD00.c)
 *     sub_18039BF50 @ 0x18039BF50 (sub_18039BF50.c)
 *     sub_1803AEFA0 @ 0x1803AEFA0 (sub_1803AEFA0.c)
 *     sub_1803BC3F0 @ 0x1803BC3F0 (sub_1803BC3F0.c)
 * Callees:
 *     sub_1805A44B4 @ 0x1805A44B4 (sub_1805A44B4.c)
 */

__int64 __fastcall sub_1805A4130(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return sub_1805A44B4(a1, 0LL, 0LL);
  }
  return result;
}
