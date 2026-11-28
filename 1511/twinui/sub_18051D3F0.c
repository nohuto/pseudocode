/*
 * XREFs of sub_18051D3F0 @ 0x18051D3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

__int64 __fastcall sub_18051D3F0(__int64 a1, char a2)
{
  sub_1800B27BC((volatile signed __int32 **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
