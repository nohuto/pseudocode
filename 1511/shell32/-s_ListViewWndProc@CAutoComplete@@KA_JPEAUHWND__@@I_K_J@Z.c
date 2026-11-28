/*
 * XREFs of ?s_ListViewWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180136C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_ListViewWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180136C9C (-_ListViewWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 */

LRESULT __fastcall CAutoComplete::s_ListViewWndProc(HWND hWnd, unsigned int a2, unsigned __int64 a3, __int64 a4)
{
  CAutoComplete *PropW; // rax

  PropW = (CAutoComplete *)GetPropW(hWnd, L"CAutoComplete_This");
  if ( PropW )
    return CAutoComplete::_ListViewWndProc(PropW, a2, a3, a4);
  else
    return DefWindowProcW(hWnd, a2, a3, a4);
}
