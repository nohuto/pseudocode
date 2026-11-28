/*
 * XREFs of ?ShouldDefer@CDesktopBrowser@@UEAAHXZ @ 0x1804AFB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDesktopBrowser::ShouldDefer(CDesktopBrowser *this)
{
  return *((_DWORD *)this + 44) != 0;
}
