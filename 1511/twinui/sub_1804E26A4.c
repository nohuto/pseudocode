/*
 * XREFs of sub_1804E26A4 @ 0x1804E26A4
 * Callers:
 *     sub_18016DDE0 @ 0x18016DDE0 (sub_18016DDE0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_18014B73C @ 0x18014B73C (sub_18014B73C.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1804E26A4(__int64 a1, char a2)
{
  sub_18014B73C(a1 + 80, 8LL, 3, (__int64 (__fastcall *)(__int64))sub_1801E11E0);
  *(_DWORD *)(a1 + 76) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
