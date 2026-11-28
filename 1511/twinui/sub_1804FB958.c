/*
 * XREFs of sub_1804FB958 @ 0x1804FB958
 * Callers:
 *     sub_1804FB990 @ 0x1804FB990 (sub_1804FB990.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_1804FB958(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_1805FA908;
  *(_QWORD *)(a1 + 8) = &off_1805FA8C8;
  result = sub_1801E5028();
  *(_DWORD *)(a1 + 20) = -1073741823;
  return result;
}
