/*
 * XREFs of ?s_ListViewSubclassProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1803A7F80
 * Callers:
 *     <none>
 * Callees:
 *     DefSubclassProc @ 0x1800CDA90 (DefSubclassProc.c)
 */

LRESULT __fastcall CSummaryPage::s_ListViewSubclassProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  int v10; // eax
  HWND Focus; // rbx

  if ( uMsg != 258 )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  v10 = SendMessageW(*(HWND *)(dwRefData + 88), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
  if ( v10 == -1 || !(unsigned int)SendMessageW(*(HWND *)(dwRefData + 88), 0x10B7u, v10, 1LL) )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  Focus = GetFocus();
  if ( IsChild(*(HWND *)(dwRefData + 88), Focus) )
    SendMessageW(Focus, 0x102u, wParam, lParam);
  return 0LL;
}
