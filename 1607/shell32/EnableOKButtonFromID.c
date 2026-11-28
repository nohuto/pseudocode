/*
 * XREFs of EnableOKButtonFromID @ 0x1801390C4
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180138700 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180138E10 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x1802DA040 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802DA5A0 (-Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x180517C0C (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     EnableOKButtonFromString @ 0x18013912C (EnableOKButtonFromString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall EnableOKButtonFromID(HWND hWnd, int a2)
{
  WCHAR String[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !GetDlgItemTextW(hWnd, a2, String, 260) )
    String[0] = 0;
  return EnableOKButtonFromString(hWnd, String);
}
