/*
 * XREFs of sub_1805B5690 @ 0x1805B5690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805BCA64 @ 0x1805BCA64 (sub_1805BCA64.c)
 */

__int64 __fastcall sub_1805B5690(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( a2 )
  {
    *(_BYTE *)(a1 + 262) = 0;
    return sub_1805BCA64(a1 - 8);
  }
  return result;
}
