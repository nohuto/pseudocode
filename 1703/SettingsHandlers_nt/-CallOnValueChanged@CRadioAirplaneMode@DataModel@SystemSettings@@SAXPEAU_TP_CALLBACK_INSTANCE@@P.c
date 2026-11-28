/*
 * XREFs of ?CallOnValueChanged@CRadioAirplaneMode@DataModel@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801C8BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CRadioAirplaneMode::CallOnValueChanged(
        PTP_CALLBACK_INSTANCE a1,
        SystemSettings::DataModel::CSettingBase *a2,
        PTP_WORK a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(a2, L"Value");
}
