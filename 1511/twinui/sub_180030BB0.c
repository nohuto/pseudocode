/*
 * XREFs of sub_180030BB0 @ 0x180030BB0
 * Callers:
 *     sub_180030B40 @ 0x180030B40 (sub_180030B40.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

__int64 __fastcall sub_180030BB0(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_1805F9CF8;
  result = sub_1800B27BC(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
