/*
 * XREFs of sub_18050B6A0 @ 0x18050B6A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180014450 @ 0x180014450 (sub_180014450.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

__int64 __fastcall sub_18050B6A0(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 172) = -1073741823;
  sub_180014450((__int64 *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
