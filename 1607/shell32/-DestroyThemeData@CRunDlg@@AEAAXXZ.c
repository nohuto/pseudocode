/*
 * XREFs of ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x1801384D0
 * Callers:
 *     ?Release@CRunDlg@@UEAAKXZ @ 0x180138D00 (-Release@CRunDlg@@UEAAKXZ.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180138E10 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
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
