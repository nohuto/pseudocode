/*
 * XREFs of ?TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z @ 0x1803D50C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClickNote::TakeWindowScreenshot(ClickNote *this, HWND__ *hwnd)
{
  return ClickNote::TakeScreenshotHelper((ClickNote *)((char *)this - 80), hwnd, 0);
}
