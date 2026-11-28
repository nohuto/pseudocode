/*
 * XREFs of ?_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z @ 0x1800E877C
 * Callers:
 *     ?s_WndProc@CControlPanelCategoryModuleInner@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800E9300 (-s_WndProc@CControlPanelCategoryModuleInner@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18039C900 (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

LRESULT __fastcall CControlPanelCategoryModuleInner::_WndProc(
        CControlPanelCategoryModuleInner *this,
        UINT a2,
        WPARAM a3,
        LPARAM a4)
{
  HWND v9; // rcx

  if ( a2 == 275 )
  {
    if ( a3 == 256 )
    {
      KillTimer(*((HWND *)this + 48), 0x100uLL);
      *((_BYTE *)this + 392) = 0;
    }
    else if ( a3 == 257 )
    {
      CControlPanelCategoryModuleInner::_ExecuteApplet(this, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 50));
      CoTaskMemFree(*((LPVOID *)this + 50));
      v9 = (HWND)*((_QWORD *)this + 48);
      *((_QWORD *)this + 50) = 0LL;
      *((_BYTE *)this + 392) = 0;
      KillTimer(v9, 0x101uLL);
    }
  }
  return DefWindowProcW(*((HWND *)this + 48), a2, a3, a4);
}
