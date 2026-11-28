/*
 * XREFs of ?CheckRBtnAndSetIcon@@YAXPEAUHWND__@@HHHPEAUFOLDEROPTDATA@@H@Z @ 0x18042B26C
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18042B4B0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CheckRBtnAndSetIcon(HWND hDlg, int a2, int a3, int a4, struct FOLDEROPTDATA *a5, int a6)
{
  int v8; // ebx

  if ( a6 )
    CheckRadioButton(hDlg, a2, a3, a4);
  v8 = a4 - 30100;
  if ( !*((_QWORD *)a5 + v8 + 3) )
    *((_QWORD *)a5 + v8 + 3) = LoadImageW(g_hinst, (LPCWSTR)(unsigned __int16)(v8 + 184), 1u, 0, 0, 0x40u);
  SendDlgItemMessageW(hDlg, (v8 >> 1) + 30110, 0x170u, *((_QWORD *)a5 + v8 + 3), 0LL);
}
