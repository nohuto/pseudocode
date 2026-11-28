/*
 * XREFs of ?_OnInitDlg@CColumnDlg@@AEAAXXZ @ 0x1803BF0BC
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x1803BE6E8 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_InitListView@CColumnDlg@@AEAAXXZ @ 0x1803BEA64 (-_InitListView@CColumnDlg@@AEAAXXZ.c)
 */

void __fastcall CColumnDlg::_OnInitDlg(HWND *this)
{
  HWND DlgItem; // rax
  HWND v3; // rax

  CColumnDlg::_InitListView(this);
  DlgItem = GetDlgItem(this[1], 1005);
  EnableWindow(DlgItem, 1);
  v3 = GetDlgItem(this[1], 1002);
  EnableWindow(v3, 1);
}
