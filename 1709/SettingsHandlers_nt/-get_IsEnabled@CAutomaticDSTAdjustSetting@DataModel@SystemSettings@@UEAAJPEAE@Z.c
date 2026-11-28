/*
 * XREFs of ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CF910
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     IsTimeZoneAutoUpdateEnabled @ 0x180239C64 (IsTimeZoneAutoUpdateEnabled.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::get_IsEnabled(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        bool *a2)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 258) )
    (*(void (__fastcall **)(SystemSettings::DataModel::CAutomaticDSTAdjustSetting *, SystemSettings::DataModel::CAutomaticDSTAdjustSetting *))(*(_QWORD *)this + 272LL))(
      this,
      this);
  v5 = 0;
  *a2 = ((int)IsTimeZoneAutoUpdateEnabled(&v5) < 0 || !v5) && *((_BYTE *)this + 257) != 0;
  return 0LL;
}
