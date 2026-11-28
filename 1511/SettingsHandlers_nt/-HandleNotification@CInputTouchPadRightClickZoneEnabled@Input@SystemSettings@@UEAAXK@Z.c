/*
 * XREFs of ?HandleNotification@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAXK@Z @ 0x18018E9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::HandleNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = this - 23;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 23, (const WCHAR *)L"IsApplicable");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_18028EEF8);
}
