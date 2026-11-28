/*
 * XREFs of ?HandleNotification@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAXW4FlightingSettingsLoadState@23@@Z @ 0x1801B6770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CFlightsMusOptOutLink::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)L"IsApplicable");
}
