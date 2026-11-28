/*
 * XREFs of ?GetTopViewPersistence@CFolderTypeDescription@@UEAAJPEAW4FTTV_PERSIST_TYPE@@@Z @ 0x180297420
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$ExecuteReader@V_lambda_e4849b5aaf79f19b3704c3d2f77748ad_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_e4849b5aaf79f19b3704c3d2f77748ad_@@@Z @ 0x180295CF0 (--$ExecuteReader@V_lambda_e4849b5aaf79f19b3704c3d2f77748ad_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 */

__int64 __fastcall CFolderTypeDescription::GetTopViewPersistence(RTL_SRWLOCK *this, enum FTTV_PERSIST_TYPE *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  enum FTTV_PERSIST_TYPE *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *(_DWORD *)a2 = 0;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[1] = this;
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader<_lambda_e4849b5aaf79f19b3704c3d2f77748ad_>(v5, (__int64)v3);
}
