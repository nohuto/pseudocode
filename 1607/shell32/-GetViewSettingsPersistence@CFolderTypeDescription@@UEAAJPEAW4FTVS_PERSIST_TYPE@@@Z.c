/*
 * XREFs of ?GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z @ 0x1801033A0
 * Callers:
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x18013F560 (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 * Callees:
 *     ??$ExecuteReader@V_lambda_492bae7aeca49ee9d75097bb776fbe1a_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_492bae7aeca49ee9d75097bb776fbe1a_@@@Z @ 0x1800741E0 (--$ExecuteReader@V_lambda_492bae7aeca49ee9d75097bb776fbe1a_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderTypeDescription::GetViewSettingsPersistence(RTL_SRWLOCK *this, enum FTVS_PERSIST_TYPE *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  enum FTVS_PERSIST_TYPE *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *(_DWORD *)a2 = 1;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[1] = this;
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader<_lambda_492bae7aeca49ee9d75097bb776fbe1a_>(v5, (__int64)v3);
}
