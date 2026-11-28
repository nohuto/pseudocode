/*
 * XREFs of ?OnDestroy@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x18047D1F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?OnDestroy@CBaseDlg@@MEAA_J_K_J@Z @ 0x1804AAFA0 (-OnDestroy@CBaseDlg@@MEAA_J_K_J@Z.c)
 */

__int64 __fastcall CLocalRecycleBinPropDlg::OnDestroy(CLocalRecycleBinPropDlg *this, unsigned __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  CBaseDlg::OnDestroy(this, a2, a3);
  return 1LL;
}
