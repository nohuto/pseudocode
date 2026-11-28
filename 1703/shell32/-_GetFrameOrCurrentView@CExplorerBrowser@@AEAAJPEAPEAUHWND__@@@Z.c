/*
 * XREFs of ?_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z @ 0x1800DF5B0
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800DD5A4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?SetRect@CExplorerBrowser@@UEAAJPEAPEAXUtagRECT@@@Z @ 0x1800DE360 (-SetRect@CExplorerBrowser@@UEAAJPEAPEAXUtagRECT@@@Z.c)
 *     ?v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18023AF70 (-v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::_GetFrameOrCurrentView(CExplorerBrowser *this, HWND *a2)
{
  HWND v2; // rax

  v2 = (HWND)*((_QWORD *)this + 50);
  if ( !v2 )
    v2 = (HWND)*((_QWORD *)this + 43);
  *a2 = v2;
  return v2 == 0LL ? 0x80004005 : 0;
}
