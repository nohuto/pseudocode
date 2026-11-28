/*
 * XREFs of ?CheckRBtnAndSetIcon@@YAXPEAUHWND__@@HHHPEAUFOLDEROPTDATA@@H@Z @ 0x180428064
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804282A0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CheckRBtnAndSetIcon(HWND hDlg, int a2, int a3, int a4, struct FOLDEROPTDATA *a5, int a6)
{
  int v8; // ebx
  HANDLE ImageW; // rax

  if ( a6 )
    CheckRadioButton(hDlg, a2, a3, a4);
  v8 = a4 - 30100;
  ImageW = (HANDLE)*((_QWORD *)a5 + v8 + 3);
  if ( !ImageW )
  {
    ImageW = LoadImageW(g_hinst, (LPCWSTR)(unsigned __int16)(v8 + 184), 1u, 0, 0, 0x40u);
    *((_QWORD *)a5 + v8 + 3) = ImageW;
  }
  SendDlgItemMessageW(hDlg, (v8 >> 1) + 30110, 0x170u, (WPARAM)ImageW, 0LL);
}
