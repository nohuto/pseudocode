/*
 * XREFs of ?OnDestroy@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1803F0160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?OnDestroy@CBaseDlg@@MEAA_J_K_J@Z @ 0x180419AD0 (-OnDestroy@CBaseDlg@@MEAA_J_K_J@Z.c)
 */

__int64 __fastcall CLocalRecycleBinPropDlg::OnDestroy(CLocalRecycleBinPropDlg *this, unsigned __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  CBaseDlg::OnDestroy(this, a2, a3);
  return 1LL;
}
