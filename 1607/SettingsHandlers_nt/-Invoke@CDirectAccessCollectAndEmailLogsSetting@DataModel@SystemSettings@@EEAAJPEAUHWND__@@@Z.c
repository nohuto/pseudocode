/*
 * XREFs of ?Invoke@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z @ 0x180095600
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::Invoke(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this,
        HWND a2)
{
  *((_BYTE *)this + 272) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180344A18);
  (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *, SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
