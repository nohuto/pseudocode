/*
 * XREFs of ?FlushDisplayChanges@CDesktopBrowser@@UEAAXXZ @ 0x18041DE70
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x18007A050 (-_InitMonitors@CDesktopBrowser@@IEAAXXZ.c)
 */

void __fastcall CDesktopBrowser::FlushDisplayChanges(CDesktopBrowser *this)
{
  HWND *v1; // rbx

  v1 = (HWND *)((char *)this - 80);
  CDesktopBrowser::_InitMonitors((CDesktopBrowser *)((char *)this - 80));
  CDesktopBrowser::_OnSystemParametersChanged(v1, 0x1Au, 0LL, 0LL);
}
