/*
 * XREFs of SHCloseDesktopHandle @ 0x1800DE240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHCloseDesktopHandle(CDesktopBrowser *this)
{
  return CDesktopBrowser::Release(this);
}
