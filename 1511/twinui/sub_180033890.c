/*
 * XREFs of sub_180033890 @ 0x180033890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180033890(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 < 80 || a3 >= 3 )
    result = 2147942487LL;
  *(_DWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 28) = a3;
  return result;
}
