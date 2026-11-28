/*
 * XREFs of ?Invoke@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z @ 0x1800985F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::Invoke(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this,
        HWND a2)
{
  *((_BYTE *)this + 288) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802AB650);
  (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *, SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
