/*
 * XREFs of ?SetupTreeControlVisuals@@YAXPEAUHWND__@@@Z @ 0x1802F5908
 * Callers:
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x1802F6A80 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SetupTreeControlVisuals(HWND hWnd)
{
  int v2; // eax

  SetWindowTheme(hWnd, L"Explorer", 0LL);
  SendMessageW(hWnd, 0x112Cu, 4uLL, 4LL);
  v2 = SendMessageW(hWnd, 0x111Cu, 0LL, 0LL);
  SendMessageW(hWnd, 0x111Bu, v2 + 1, 0LL);
}
