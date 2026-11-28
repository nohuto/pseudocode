/*
 * XREFs of sub_180514260 @ 0x180514260
 * Callers:
 *     sub_180514108 @ 0x180514108 (sub_180514108.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

BOOL __fastcall sub_180514260(__int64 a1)
{
  BOOL result; // eax

  sub_180008184((__int64 *)(a1 + 32));
  result = DestroyWindow(*(HWND *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
