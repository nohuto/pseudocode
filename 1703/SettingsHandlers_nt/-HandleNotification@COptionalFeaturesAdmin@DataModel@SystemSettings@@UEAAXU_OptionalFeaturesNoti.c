/*
 * XREFs of ?HandleNotification@COptionalFeaturesAdmin@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801D1790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesAdmin::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
    (const WCHAR *)L"IsApplicable");
}
