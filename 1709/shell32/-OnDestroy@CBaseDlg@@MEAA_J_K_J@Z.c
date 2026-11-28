/*
 * XREFs of ?OnDestroy@CBaseDlg@@MEAA_J_K_J@Z @ 0x18041C540
 * Callers:
 *     ?OnDestroy@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1803F2C30 (-OnDestroy@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     ?Release@CBaseDlg@@QEAAKXZ @ 0x18041C58C (-Release@CBaseDlg@@QEAAKXZ.c)
 */

__int64 __fastcall CBaseDlg::OnDestroy(CBaseDlg *this)
{
  SetWindowLongPtrW(*((HWND *)this + 1), -21, 0LL);
  if ( *((_DWORD *)this + 10) )
  {
    ShowWindow(*((HWND *)this + 1), 0);
    PostQuitMessage(*((_DWORD *)this + 8));
  }
  *((_QWORD *)this + 1) = 0LL;
  CBaseDlg::Release(this);
  return 0LL;
}
