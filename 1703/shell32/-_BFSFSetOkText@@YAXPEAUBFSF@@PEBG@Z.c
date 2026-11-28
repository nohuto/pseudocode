/*
 * XREFs of ?_BFSFSetOkText@@YAXPEAUBFSF@@PEBG@Z @ 0x180246104
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180246510 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180246EBC (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ResourceCStrToStrW @ 0x1800103F4 (ResourceCStrToStrW.c)
 */

void __fastcall _BFSFSetOkText(HWND *a1, const unsigned __int16 *a2)
{
  const WCHAR *v3; // rax
  WCHAR *v4; // rbx

  v3 = ResourceCStrToStrW(g_hinst, a2);
  v4 = (WCHAR *)v3;
  if ( v3 )
  {
    SetDlgItemTextW(a1[8], 1, v3);
    LocalFree(v4);
  }
}
