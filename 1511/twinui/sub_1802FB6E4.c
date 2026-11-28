/*
 * XREFs of sub_1802FB6E4 @ 0x1802FB6E4
 * Callers:
 *     sub_1802FB7E0 @ 0x1802FB7E0 (sub_1802FB7E0.c)
 *     sub_180300EB0 @ 0x180300EB0 (sub_180300EB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1802FB6E4(__int64 a1)
{
  __int64 result; // rax

  result = sub_180008184((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
  return result;
}
