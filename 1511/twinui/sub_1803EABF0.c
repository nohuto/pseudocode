/*
 * XREFs of sub_1803EABF0 @ 0x1803EABF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803EABF0(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  result = (unsigned int)(a3 - 2);
  if ( (unsigned int)result <= 1 )
    ++*(_DWORD *)(a1 + 100);
  return result;
}
