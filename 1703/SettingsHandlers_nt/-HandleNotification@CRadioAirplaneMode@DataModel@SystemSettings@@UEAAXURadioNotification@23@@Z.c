/*
 * XREFs of ?HandleNotification@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801C9300
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CRadioAirplaneMode::HandleNotification(__int64 a1, _DWORD *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( *a2 == 3 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 200);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 200),
      L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"QuickActionIsActive");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802F59A0);
  }
}
