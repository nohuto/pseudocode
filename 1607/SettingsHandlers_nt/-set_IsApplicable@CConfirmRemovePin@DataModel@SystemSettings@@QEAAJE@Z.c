/*
 * XREFs of ?set_IsApplicable@CConfirmRemovePin@DataModel@SystemSettings@@QEAAJE@Z @ 0x18021DC6C
 * Callers:
 *     ?HandleNotification@CPinSetting@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1802086D0 (-HandleNotification@CPinSetting@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CConfirmRemovePin::set_IsApplicable(
        SystemSettings::DataModel::CConfirmRemovePin *this,
        char a2)
{
  if ( *((_BYTE *)this + 208) != a2 )
  {
    *((_BYTE *)this + 208) = a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)L"IsApplicable");
  }
  return 0LL;
}
