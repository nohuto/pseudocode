/*
 * XREFs of sub_1805A43A8 @ 0x1805A43A8
 * Callers:
 *     sub_18030A8C8 @ 0x18030A8C8 (sub_18030A8C8.c)
 *     sub_180322E90 @ 0x180322E90 (sub_180322E90.c)
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 *     sub_18033F86C @ 0x18033F86C (sub_18033F86C.c)
 *     sub_1803A10D0 @ 0x1803A10D0 (sub_1803A10D0.c)
 *     sub_1803A1140 @ 0x1803A1140 (sub_1803A1140.c)
 *     sub_1803AE5D0 @ 0x1803AE5D0 (sub_1803AE5D0.c)
 *     sub_1803AE6A0 @ 0x1803AE6A0 (sub_1803AE6A0.c)
 *     sub_1803BB9C0 @ 0x1803BB9C0 (sub_1803BB9C0.c)
 *     sub_1803BBB20 @ 0x1803BBB20 (sub_1803BBB20.c)
 * Callees:
 *     sub_1805A44B4 @ 0x1805A44B4 (sub_1805A44B4.c)
 */

__int64 __fastcall sub_1805A43A8(__int64 a1, char a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_BYTE *)(a1 + 25) = a2;
  if ( *(_BYTE *)(a1 + 24) )
  {
    if ( !a2 )
    {
      *(_BYTE *)(a1 + 24) = 0;
      return sub_1805A44B4(a1, 0LL, 0LL);
    }
  }
  return result;
}
