/*
 * XREFs of ?UpdateFocus@CCancelRemovePin@DataModel@SystemSettings@@QEAAXE@Z @ 0x180217F44
 * Callers:
 *     ?HandleNotification@CPinSetting@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1802086D0 (-HandleNotification@CPinSetting@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCancelRemovePin::UpdateFocus(
        SystemSettings::DataModel::CCancelRemovePin *this,
        char a2)
{
  if ( *((_BYTE *)this + 208) != a2 )
  {
    *((_BYTE *)this + 208) = a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803BA6D8);
  }
}
