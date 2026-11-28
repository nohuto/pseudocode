/*
 * XREFs of sub_1805C6AC0 @ 0x1805C6AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C6AC0(__int64 a1, char a2)
{
  __int64 result; // rax
  int v3; // edx

  result = a2 & 3;
  if ( (a2 & 3) != 0 )
  {
    *(_DWORD *)(a1 + 160) &= 0xFFFFFFFC;
    *(_DWORD *)(a1 + 160) |= result;
  }
  v3 = a2 & 0xC;
  if ( v3 )
  {
    *(_DWORD *)(a1 + 160) &= 0xFFFFFFF3;
    *(_DWORD *)(a1 + 160) |= v3;
  }
  return result;
}
