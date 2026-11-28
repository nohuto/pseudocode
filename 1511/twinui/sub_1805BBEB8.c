/*
 * XREFs of sub_1805BBEB8 @ 0x1805BBEB8
 * Callers:
 *     sub_1805B2E20 @ 0x1805B2E20 (sub_1805B2E20.c)
 *     sub_1805B5B70 @ 0x1805B5B70 (sub_1805B5B70.c)
 *     sub_1805BABC4 @ 0x1805BABC4 (sub_1805BABC4.c)
 * Callees:
 *     sub_1805BCA64 @ 0x1805BCA64 (sub_1805BCA64.c)
 */

__int64 __fastcall sub_1805BBEB8(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 271) != a2 )
  {
    *(_BYTE *)(a1 + 271) = a2;
    return sub_1805BCA64(a1);
  }
  return result;
}
