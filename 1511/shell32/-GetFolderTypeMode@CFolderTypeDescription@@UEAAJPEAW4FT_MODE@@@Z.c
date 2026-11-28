/*
 * XREFs of ?GetFolderTypeMode@CFolderTypeDescription@@UEAAJPEAW4FT_MODE@@@Z @ 0x18023E890
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$ExecuteReader@V_lambda_b6d29599e90ea1fc9cfbd7e5aa459b65_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_b6d29599e90ea1fc9cfbd7e5aa459b65_@@@Z @ 0x18023D5D8 (--$ExecuteReader@V_lambda_b6d29599e90ea1fc9cfbd7e5aa459b65_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 */

__int64 __fastcall CFolderTypeDescription::GetFolderTypeMode(RTL_SRWLOCK *this, enum FT_MODE *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  enum FT_MODE *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *(_DWORD *)a2 = 0;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[1] = this;
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader<_lambda_b6d29599e90ea1fc9cfbd7e5aa459b65_>(v5, (__int64)v3);
}
