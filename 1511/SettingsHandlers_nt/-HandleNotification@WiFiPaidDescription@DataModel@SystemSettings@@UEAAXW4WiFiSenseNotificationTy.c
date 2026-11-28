/*
 * XREFs of ?HandleNotification@WiFiPaidDescription@DataModel@SystemSettings@@UEAAXW4WiFiSenseNotificationType@23@@Z @ 0x180093BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::WiFiPaidDescription::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)&stru_1802FF238);
}
