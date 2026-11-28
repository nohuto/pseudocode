/*
 * XREFs of ?GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z @ 0x180098830
 * Callers:
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x18012BAA0 (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 * Callees:
 *     ??$ExecuteReader@V_lambda_d363445ff4d14f8d66f4fc6b077d1aa6_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_d363445ff4d14f8d66f4fc6b077d1aa6_@@@Z @ 0x1800990C8 (--$ExecuteReader@V_lambda_d363445ff4d14f8d66f4fc6b077d1aa6_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderTypeDescription::GetViewSettingsPersistence(
        CFolderTypeDescription *this,
        enum FTVS_PERSIST_TYPE *a2)
{
  _QWORD v3[3]; // [rsp+38h] [rbp-30h] BYREF

  *(_DWORD *)a2 = 1;
  v3[1] = (char *)this + 24;
  v3[0] = &CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[2] = this;
  return CSRWLockResourceGuardBase::ExecuteReader<_lambda_d363445ff4d14f8d66f4fc6b077d1aa6_>((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)v3);
}
