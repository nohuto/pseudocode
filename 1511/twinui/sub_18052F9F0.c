/*
 * XREFs of sub_18052F9F0 @ 0x18052F9F0
 * Callers:
 *     sub_1805303C0 @ 0x1805303C0 (sub_1805303C0.c)
 *     sub_180530810 @ 0x180530810 (sub_180530810.c)
 *     sub_180530D80 @ 0x180530D80 (sub_180530D80.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18052F9F0(_QWORD *a1)
{
  HWND v2; // rcx

  v2 = (HWND)a1[1];
  if ( v2 )
    SetForegroundWindow(v2);
  DestroyWindow(*(HWND *)(*a1 + 144LL));
  return DestroyWindow(*(HWND *)(*a1 + 160LL));
}
