/*
 * XREFs of ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x18022B7A8
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800EF110 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CRunDlg@@UEAAKXZ @ 0x18022C9E0 (-Release@CRunDlg@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunDlg::DestroyThemeData(HTHEME *this)
{
  CloseThemeData(this[9]);
  DeleteObject(this[10]);
  this[9] = 0LL;
  this[10] = 0LL;
}
