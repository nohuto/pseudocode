/*
 * XREFs of sub_180422970 @ 0x180422970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180422970(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 <= 1 )
  {
    *(_DWORD *)(a1 + 80) = a2;
    return 0LL;
  }
  return result;
}
