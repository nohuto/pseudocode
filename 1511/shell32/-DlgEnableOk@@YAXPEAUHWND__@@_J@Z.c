/*
 * XREFs of ?DlgEnableOk@@YAXPEAUHWND__@@_J@Z @ 0x18028F518
 * Callers:
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x18020C618 (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180290140 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z @ 0x1802907E4 (-_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z.c)
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180290B28 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DlgEnableOk(HWND a1, __int64 a2)
{
  BOOL v2; // ebx
  HWND DlgItem; // rax

  v2 = a2 != 0;
  DlgItem = GetDlgItem(a1, 1);
  EnableWindow(DlgItem, v2);
}
