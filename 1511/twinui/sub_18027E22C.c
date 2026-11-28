/*
 * XREFs of sub_18027E22C @ 0x18027E22C
 * Callers:
 *     sub_180160650 @ 0x180160650 (sub_180160650.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_18027E22C(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 140) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
