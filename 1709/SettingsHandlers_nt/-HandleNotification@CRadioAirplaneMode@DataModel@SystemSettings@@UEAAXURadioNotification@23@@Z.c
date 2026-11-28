/*
 * XREFs of ?HandleNotification@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x180198EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CRadioAirplaneMode::HandleNotification(__int64 a1, _DWORD *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( *a2 == 3 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"QuickActionIsActive");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802AB650);
  }
}
