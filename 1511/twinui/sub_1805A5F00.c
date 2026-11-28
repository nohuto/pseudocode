/*
 * XREFs of sub_1805A5F00 @ 0x1805A5F00
 * Callers:
 *     sub_18039C100 @ 0x18039C100 (sub_18039C100.c)
 *     sub_18039C360 @ 0x18039C360 (sub_18039C360.c)
 *     sub_1803AF010 @ 0x1803AF010 (sub_1803AF010.c)
 *     sub_1803AF380 @ 0x1803AF380 (sub_1803AF380.c)
 *     sub_1803B8DC0 @ 0x1803B8DC0 (sub_1803B8DC0.c)
 * Callees:
 *     sub_1805A5F40 @ 0x1805A5F40 (sub_1805A5F40.c)
 */

__int64 __fastcall sub_1805A5F00(__int64 a1, char a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 8) != a2 )
  {
    *(_BYTE *)(a1 + 8) = a2;
    return sub_1805A5F40(a1);
  }
  return result;
}
