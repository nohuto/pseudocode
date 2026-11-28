/*
 * XREFs of ?ScanDskW_DlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802A7850
 * Callers:
 *     <none>
 * Callees:
 *     ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x1802A78EC (-ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z.c)
 *     ?ScanDskW_OnOk@@YAXPEAUHWND__@@@Z @ 0x1802A7AB8 (-ScanDskW_OnOk@@YAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall ScanDskW_DlgProc(HWND hDlg, int a2, __int16 a3, __int64 a4)
{
  int v5; // edx
  int v6; // edx
  HWND DlgItem; // rax
  int v9; // ebx
  HWND v10; // rax

  v5 = a2 - 78;
  if ( v5 )
  {
    v6 = v5 - 194;
    if ( !v6 )
      return (int)ScanDskW_OnInitDialog(hDlg);
    if ( v6 == 1 )
    {
      if ( a3 == 1 )
      {
        ScanDskW_OnOk(hDlg);
      }
      else if ( a3 == 2 )
      {
        EndDialog(hDlg, 0LL);
      }
    }
  }
  else if ( *(_DWORD *)(a4 + 16) == -101 )
  {
    DlgItem = GetDlgItem(hDlg, 101);
    v9 = SendMessageW(DlgItem, 0x1032u, 0LL, 0LL);
    v10 = GetDlgItem(hDlg, 1);
    EnableWindow(v10, v9);
  }
  return 0LL;
}
