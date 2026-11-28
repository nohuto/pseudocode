/*
 * XREFs of sub_1802C7A7C @ 0x1802C7A7C
 * Callers:
 *     sub_1802C7B30 @ 0x1802C7B30 (sub_1802C7B30.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_1802C7A7C(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_18066E160;
  result = sub_1801E5028();
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
