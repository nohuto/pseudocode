/*
 * XREFs of sub_1801E805C @ 0x1801E805C
 * Callers:
 *     sub_1801E83C0 @ 0x1801E83C0 (sub_1801E83C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_1801E805C(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_18065C2A8;
  sub_1801E5028();
  result = sub_180008184((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
