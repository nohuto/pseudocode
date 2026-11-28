/*
 * XREFs of sub_1802F9FE8 @ 0x1802F9FE8
 * Callers:
 *     sub_1802FA020 @ 0x1802FA020 (sub_1802FA020.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1802F9FE8(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_180672800;
  result = sub_180008184((__int64 *)(a1 + 72));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
