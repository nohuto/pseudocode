/*
 * XREFs of ?HandleNotification@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAXW4BackgroundCapability@23@@Z @ 0x1800A3D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    L"Value");
}
