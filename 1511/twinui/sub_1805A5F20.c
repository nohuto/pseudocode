/*
 * XREFs of sub_1805A5F20 @ 0x1805A5F20
 * Callers:
 *     sub_18039CB70 @ 0x18039CB70 (sub_18039CB70.c)
 *     sub_1803AF8F0 @ 0x1803AF8F0 (sub_1803AF8F0.c)
 *     sub_1803B9210 @ 0x1803B9210 (sub_1803B9210.c)
 * Callees:
 *     sub_1805A5F40 @ 0x1805A5F40 (sub_1805A5F40.c)
 */

__int64 __fastcall sub_1805A5F20(__int64 a1, char a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 9) != a2 )
  {
    *(_BYTE *)(a1 + 9) = a2;
    return sub_1805A5F40(a1);
  }
  return result;
}
