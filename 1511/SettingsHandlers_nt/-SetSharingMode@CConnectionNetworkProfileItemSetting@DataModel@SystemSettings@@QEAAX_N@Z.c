/*
 * XREFs of ?SetSharingMode@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@QEAAX_N@Z @ 0x180096D48
 * Callers:
 *     ?DoGenericAsyncWork@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18008EC60 (-DoGenericAsyncWork@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?HandleNotification@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAXW4WiFiSenseNotificationType@23@@Z @ 0x180093720 (-HandleNotification@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAXW4WiFiSe.c)
 *     ?Invoke@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180094600 (-Invoke@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::SetSharingMode(
        SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *this,
        char a2)
{
  RTL_SRWLOCK *v3; // rbx

  *((_BYTE *)this + 276) = a2;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802FE598);
  v3 = (RTL_SRWLOCK *)*((_QWORD *)this + 36);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802FE598);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802FE560);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802FE690);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802FE768);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180290068);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(*((RTL_SRWLOCK **)this + 35), (const WCHAR *)&stru_1802FE598);
}
