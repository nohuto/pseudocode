/*
 * XREFs of sub_1804C0CE0 @ 0x1804C0CE0
 * Callers:
 *     sub_1804C0FA0 @ 0x1804C0FA0 (sub_1804C0FA0.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_1804C0CE0(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_1806982B8;
  result = sub_1801E5028();
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
