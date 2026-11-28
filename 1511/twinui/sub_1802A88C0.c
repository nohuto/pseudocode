/*
 * XREFs of sub_1802A88C0 @ 0x1802A88C0
 * Callers:
 *     sub_180161F90 @ 0x180161F90 (sub_180161F90.c)
 * Callees:
 *     sub_18001D258 @ 0x18001D258 (sub_18001D258.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1802A88C0(__int64 a1, char a2)
{
  sub_1800CE624((__int64 *)(a1 + 176));
  sub_18001D258((__int64 *)(a1 + 112));
  *(_DWORD *)(a1 + 108) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
