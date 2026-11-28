/*
 * XREFs of sub_18050CC68 @ 0x18050CC68
 * Callers:
 *     sub_18050CFB0 @ 0x18050CFB0 (sub_18050CFB0.c)
 * Callees:
 *     sub_18050EB10 @ 0x18050EB10 (sub_18050EB10.c)
 */

__int64 __fastcall sub_18050CC68(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_18069D140;
  result = sub_18050EB10(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
