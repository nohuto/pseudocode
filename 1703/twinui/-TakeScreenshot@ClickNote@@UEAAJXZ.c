/*
 * XREFs of ?TakeScreenshot@ClickNote@@UEAAJXZ @ 0x1803D4B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ClickNote::TakeScreenshot(ClickNote *this)
{
  return ClickNote::TakeScreenshotHelper((ClickNote *)((char *)this - 80), 0LL, 1);
}
