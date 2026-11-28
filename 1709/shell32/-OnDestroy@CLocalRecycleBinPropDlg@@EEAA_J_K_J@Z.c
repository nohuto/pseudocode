/*
 * XREFs of ?OnDestroy@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1803F2C30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?OnDestroy@CBaseDlg@@MEAA_J_K_J@Z @ 0x18041C540 (-OnDestroy@CBaseDlg@@MEAA_J_K_J@Z.c)
 */

__int64 __fastcall CLocalRecycleBinPropDlg::OnDestroy(CLocalRecycleBinPropDlg *this, unsigned __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  CBaseDlg::OnDestroy(this, a2, a3);
  return 1LL;
}
