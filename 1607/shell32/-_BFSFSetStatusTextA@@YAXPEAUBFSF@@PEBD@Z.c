/*
 * XREFs of ?_BFSFSetStatusTextA@@YAXPEAUBFSF@@PEBD@Z @ 0x1802F65B8
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802F6870 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802F7238 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall _BFSFSetStatusTextA(HWND *a1, CHAR *a2)
{
  CHAR Buffer[112]; // [rsp+20h] [rbp-88h] BYREF

  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    LoadStringA(g_hinst, (unsigned __int16)a2, Buffer, 100);
    a2 = Buffer;
  }
  SetDlgItemTextA(a1[8], 14147, a2);
}
