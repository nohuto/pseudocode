/*
 * XREFs of ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804CDA00
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x180059C60 (-_UpdateRecycleBinIcon@@YAXXZ.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804CE578 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::BackgroundDlgProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  IUnknown *v9; // rbx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = (IUnknown *)WindowLongPtrW;
  if ( Msg == 272 )
  {
    if ( lParam )
    {
      SetWindowLongPtrW(hWnd, 16, *(_QWORD *)(lParam + 48));
      v9 = *(IUnknown **)(lParam + 48);
    }
  }
  else if ( Msg == 2 )
  {
    if ( !WindowLongPtrW )
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
    if ( *(_DWORD *)(WindowLongPtrW + 5544) )
    {
      *(_DWORD *)(WindowLongPtrW + 5544) = 0;
      SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      _UpdateRecycleBinIcon();
    }
  }
  if ( v9 )
    return CBackPropSheetPage::_BackgroundDlgProc(v9, hWnd, Msg, wParam, lParam);
  return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
