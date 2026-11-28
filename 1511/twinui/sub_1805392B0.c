/*
 * XREFs of sub_1805392B0 @ 0x1805392B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180539120 @ 0x180539120 (sub_180539120.c)
 */

__int64 __fastcall sub_1805392B0(__int64 a1)
{
  HWND v2; // rcx

  sub_180539120(a1 + 48);
  v2 = *(HWND *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = 0LL;
  DestroyWindow(v2);
  return 0LL;
}
