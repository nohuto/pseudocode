/*
 * XREFs of ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x18014BB14
 * Callers:
 *     ?Release@CRunDlg@@UEAAKXZ @ 0x18014C330 (-Release@CRunDlg@@UEAAKXZ.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18014C440 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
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
