/*
 * XREFs of ?GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180103480
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800B3A68 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??$ExecuteReader@V_lambda_7b3670be84177b2efc7c4c674643e160_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_7b3670be84177b2efc7c4c674643e160_@@@Z @ 0x180074410 (--$ExecuteReader@V_lambda_7b3670be84177b2efc7c4c674643e160_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderTypeDescription::GetTheme(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  LPWSTR **v3[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 **v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0LL;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[0] = (LPWSTR **)this;
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader<_lambda_7b3670be84177b2efc7c4c674643e160_>(v5, v3);
}
