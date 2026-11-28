/*
 * XREFs of ?OnCommand@CBaseDlg@@MEAA_J_K_J@Z @ 0x1804A5EE0
 * Callers:
 *     ?OnCommand@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x180462530 (-OnCommand@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CBaseDlg::OnCommand(CBaseDlg *this, int a2)
{
  unsigned __int16 v2; // edi^2
  int v3; // r8d
  __int64 v4; // rdx
  int v5; // r8d

  v2 = HIWORD(a2);
  v3 = (unsigned __int16)a2;
  v4 = 0LL;
  v5 = v3 - 1;
  if ( !v5 )
    return (*(__int64 (__fastcall **)(CBaseDlg *, _QWORD))(*(_QWORD *)this + 40LL))(this, v2);
  if ( v5 == 1 )
    return (*(__int64 (__fastcall **)(CBaseDlg *, _QWORD))(*(_QWORD *)this + 48LL))(this, v2);
  return v4;
}
