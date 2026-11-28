/*
 * XREFs of sub_1802D1A20 @ 0x1802D1A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800437A0 @ 0x1800437A0 (sub_1800437A0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

__int64 __fastcall sub_1802D1A20(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 132) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 112));
  sub_1800437A0(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
