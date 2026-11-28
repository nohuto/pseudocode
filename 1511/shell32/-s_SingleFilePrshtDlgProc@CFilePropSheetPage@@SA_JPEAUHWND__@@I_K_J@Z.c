/*
 * XREFs of ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180354820
 * Callers:
 *     <none>
 * Callees:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180353A28 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::s_SingleFilePrshtDlgProc(HWND hDlg, int a2, int a3, __int64 a4)
{
  CFilePropSheetPage *WindowLongPtrW; // rcx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(hDlg, 16, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(CFilePropSheetPage **)(a4 + 48);
  }
  else
  {
    WindowLongPtrW = (CFilePropSheetPage *)GetWindowLongPtrW(hDlg, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return CFilePropSheetPage::_SingleFilePrshtDlgProc(WindowLongPtrW, hDlg, a2, a3, a4);
  return result;
}
