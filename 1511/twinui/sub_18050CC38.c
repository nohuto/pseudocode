/*
 * XREFs of sub_18050CC38 @ 0x18050CC38
 * Callers:
 *     sub_18050CF70 @ 0x18050CF70 (sub_18050CF70.c)
 * Callees:
 *     sub_18050EB10 @ 0x18050EB10 (sub_18050EB10.c)
 */

__int64 __fastcall sub_18050CC38(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_18069D0F8;
  result = sub_18050EB10(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
