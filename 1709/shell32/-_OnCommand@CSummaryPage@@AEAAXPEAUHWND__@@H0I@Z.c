/*
 * XREFs of ?_OnCommand@CSummaryPage@@AEAAXPEAUHWND__@@H0I@Z @ 0x1802CE910
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CD9CC (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x1802CF494 (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 */

void __fastcall CSummaryPage::_OnCommand(CSummaryPage *this, HWND a2, int a3, HWND a4)
{
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  INT_PTR v9; // rdx

  v5 = a3 - 1;
  if ( !v5 )
  {
    CSummaryPage::_RemoveProperties(this);
    v9 = 1LL;
    goto LABEL_10;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v9 = 2LL;
LABEL_10:
    EndDialog(a2, v9);
    return;
  }
  v7 = v6 - 271;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( !v8 || v8 == 2 )
      CSummaryPage::_EnableControls(this, a2);
  }
  else
  {
    CSummaryPage::_SelectAll(this);
  }
}
