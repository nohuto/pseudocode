/*
 * XREFs of ?GetWindow@CDesktopBrowser@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800785F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::GetWindow(CDesktopBrowser *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 18);
  return 0LL;
}
