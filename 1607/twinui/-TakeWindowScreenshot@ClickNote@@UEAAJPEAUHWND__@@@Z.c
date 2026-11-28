/*
 * XREFs of ?TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z @ 0x1804BCF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClickNote::TakeWindowScreenshot(ClickNote *this, HWND a2)
{
  return ClickNote::TakeScreenshotHelper((ClickNote *)((char *)this - 80), a2, 0);
}
