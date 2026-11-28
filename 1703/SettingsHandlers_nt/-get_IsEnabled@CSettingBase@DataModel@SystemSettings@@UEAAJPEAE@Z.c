/*
 * XREFs of ?get_IsEnabled@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006FCC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_IsEnabled(
        SystemSettings::DataModel::CSettingBase *this,
        bool *a2)
{
  __int64 v3; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 1;
  v3 = *(_QWORD *)this;
  v5 = 0;
  if ( (*(int (__fastcall **)(SystemSettings::DataModel::CSettingBase *, char *))(v3 + 64))(this, &v5) >= 0 )
    *a2 = v5 == 0;
  return 0LL;
}
