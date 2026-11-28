/*
 * XREFs of sub_18049CB04 @ 0x18049CB04
 * Callers:
 *     sub_18049CC20 @ 0x18049CC20 (sub_18049CC20.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_18049CB04(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_1806958F8;
  result = sub_1801E5028();
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
