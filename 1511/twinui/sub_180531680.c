/*
 * XREFs of sub_180531680 @ 0x180531680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180533864 @ 0x180533864 (sub_180533864.c)
 */

__int64 __fastcall sub_180531680(__int64 a1, int a2, char a3, __int64 a4)
{
  __int64 result; // rax

  if ( a2 != *(_DWORD *)(a1 + 264) )
  {
    *(_DWORD *)(a1 + 264) = a2;
    return sub_180533864((int)a1 - 16, (a3 & 1) != 0 ? 19 : 1, 4, 0, a4);
  }
  return result;
}
