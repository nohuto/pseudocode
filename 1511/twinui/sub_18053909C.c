/*
 * XREFs of sub_18053909C @ 0x18053909C
 * Callers:
 *     sub_18016FEF0 @ 0x18016FEF0 (sub_18016FEF0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_18053909C(__int64 a1, char a2)
{
  sub_1800CE624((__int64 *)(a1 + 136));
  sub_1800CE624((__int64 *)(a1 + 128));
  sub_1800CE624((__int64 *)(a1 + 120));
  sub_1800CE624((__int64 *)(a1 + 112));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 104));
  *(_DWORD *)(a1 + 84) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
