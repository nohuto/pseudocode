/*
 * XREFs of sub_18052198C @ 0x18052198C
 * Callers:
 *     sub_18016F870 @ 0x18016F870 (sub_18016F870.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CE29C @ 0x1800CE29C (sub_1800CE29C.c)
 *     sub_1800CED30 @ 0x1800CED30 (sub_1800CED30.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_18052198C(__int64 a1, char a2)
{
  sub_1800CE29C((__int64 *)(a1 + 88));
  sub_1800CE29C((__int64 *)(a1 + 80));
  sub_1800CED30((__int64 *)(a1 + 72));
  *(_DWORD *)(a1 + 68) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
