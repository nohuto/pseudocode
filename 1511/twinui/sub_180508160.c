/*
 * XREFs of sub_180508160 @ 0x180508160
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_180508160(__int64 a1, char a2)
{
  sub_1800CE624((__int64 *)(a1 + 40));
  sub_1800CE624((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 28) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
