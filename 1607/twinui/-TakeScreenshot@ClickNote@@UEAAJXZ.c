/*
 * XREFs of ?TakeScreenshot@ClickNote@@UEAAJXZ @ 0x1804BCA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClickNote::TakeScreenshot(ClickNote *this)
{
  return ClickNote::TakeScreenshotHelper((ClickNote *)((char *)this - 80), 0LL, 1);
}
