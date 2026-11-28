/*
 * XREFs of ?HandleNotification@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAXK@Z @ 0x1801BAA50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::HandleNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = this - 25;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 25, (const WCHAR *)L"IsApplicable");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_180344A18);
}
