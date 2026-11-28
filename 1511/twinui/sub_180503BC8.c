/*
 * XREFs of sub_180503BC8 @ 0x180503BC8
 * Callers:
 *     sub_18016EC20 @ 0x18016EC20 (sub_18016EC20.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_180503BC8(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 172) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
