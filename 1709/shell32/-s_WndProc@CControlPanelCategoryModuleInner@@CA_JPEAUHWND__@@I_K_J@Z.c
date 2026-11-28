/*
 * XREFs of ?s_WndProc@CControlPanelCategoryModuleInner@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800E9300
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z @ 0x1800E877C (-_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z.c)
 */

LRESULT __fastcall CControlPanelCategoryModuleInner::s_WndProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  CControlPanelCategoryModuleInner *WindowLongPtrW; // rax

  WindowLongPtrW = (CControlPanelCategoryModuleInner *)GetWindowLongPtrW(hWnd, 0);
  if ( WindowLongPtrW )
    return CControlPanelCategoryModuleInner::_WndProc(WindowLongPtrW, a2, a3, a4);
  else
    return DefWindowProcW(hWnd, a2, a3, a4);
}
