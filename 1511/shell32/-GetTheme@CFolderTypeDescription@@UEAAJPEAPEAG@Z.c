/*
 * XREFs of ?GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x1800988A0
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180083C18 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??$ExecuteReader@V_lambda_ee1a1cff8093dff939a5d91f3de2c6a3_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_ee1a1cff8093dff939a5d91f3de2c6a3_@@@Z @ 0x1800991CC (--$ExecuteReader@V_lambda_ee1a1cff8093dff939a5d91f3de2c6a3_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderTypeDescription::GetTheme(CFolderTypeDescription *this, unsigned __int16 **a2)
{
  _QWORD v3[3]; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  v3[1] = (char *)this + 24;
  v3[0] = &CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[2] = this;
  return CSRWLockResourceGuardBase::ExecuteReader<_lambda_ee1a1cff8093dff939a5d91f3de2c6a3_>((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)v3);
}
