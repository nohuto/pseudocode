/*
 * XREFs of sub_180452E28 @ 0x180452E28
 * Callers:
 *     sub_1804544B0 @ 0x1804544B0 (sub_1804544B0.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_180452E28(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_180690290;
  result = sub_1801E5028();
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
