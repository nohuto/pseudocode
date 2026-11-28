/*
 * XREFs of sub_18001D7B4 @ 0x18001D7B4
 * Callers:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001D7B4(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  result = dwmapi_145(a2, a3);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 276) = a2;
    return 0LL;
  }
  return result;
}
