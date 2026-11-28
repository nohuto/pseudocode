/*
 * XREFs of ?HandleNotification@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAXW4BackgroundCapability@23@@Z @ 0x18008CF50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), L"Value");
}
