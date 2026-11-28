/*
 * XREFs of ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180452600
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x1800748FC (-_UpdateRecycleBinIcon@@YAXXZ.c)
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180453124 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::BackgroundDlgProc(HWND wParam, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax
  IUnknown *v9; // rbx

  WindowLongPtrW = GetWindowLongPtrW(wParam, 16);
  v9 = (IUnknown *)WindowLongPtrW;
  if ( a2 == 272 )
  {
    if ( a4 )
    {
      SetWindowLongPtrW(wParam, 16, *(_QWORD *)(a4 + 48));
      v9 = *(IUnknown **)(a4 + 48);
    }
  }
  else if ( a2 == 2 )
  {
    if ( !WindowLongPtrW )
      return DefWindowProcW(wParam, a2, a3, a4);
    if ( *(_DWORD *)(WindowLongPtrW + 5544) )
    {
      *(_DWORD *)(WindowLongPtrW + 5544) = 0;
      SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      _UpdateRecycleBinIcon();
    }
  }
  if ( v9 )
    return CBackPropSheetPage::_BackgroundDlgProc(v9, wParam, a2, a3, a4);
  return DefWindowProcW(wParam, a2, a3, a4);
}
