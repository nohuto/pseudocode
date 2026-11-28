/*
 * XREFs of ?CanResizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z @ 0x1801A4654
 * Callers:
 *     ?CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1801A4630 (-CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?IsOperableWindow@TabletModePositionerHelpers@@YA_NPEAUHWND__@@@Z @ 0x1804EA3A8 (-IsOperableWindow@TabletModePositionerHelpers@@YA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ApplicationViewHelpers::CanResizeWindow(HWND window)
{
  return ((unsigned __int64)GetWindowLongPtrW(window, -16) >> 18) & 1;
}
