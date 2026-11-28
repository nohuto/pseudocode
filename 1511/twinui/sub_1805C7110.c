/*
 * XREFs of sub_1805C7110 @ 0x1805C7110
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805C7370 @ 0x1805C7370 (sub_1805C7370.c)
 */

__int64 __fastcall sub_1805C7110(__int64 a1, int a2)
{
  __int64 result; // rax
  char v3; // dl

  result = 1LL;
  v3 = a2 != 0;
  if ( *(_BYTE *)(a1 + 188) != v3 )
  {
    *(_BYTE *)(a1 + 188) = v3;
    return sub_1805C7370(a1, 1LL);
  }
  return result;
}
