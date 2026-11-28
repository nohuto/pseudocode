/*
 * XREFs of ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180310D50
 * Callers:
 *     <none>
 * Callees:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18030FF78 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::s_SingleFilePrshtDlgProc(unsigned __int16 *hDlg, int a2, int a3, __int64 a4)
{
  HWND *WindowLongPtrW; // rcx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW((HWND)hDlg, 16, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(HWND **)(a4 + 48);
  }
  else
  {
    WindowLongPtrW = (HWND *)GetWindowLongPtrW((HWND)hDlg, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return CFilePropSheetPage::_SingleFilePrshtDlgProc(WindowLongPtrW, hDlg, a2, a3, a4);
  return result;
}
