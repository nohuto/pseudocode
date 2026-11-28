/*
 * XREFs of ?HandleNotification@CInputTouchpadResetAction@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801B5430
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchpadResetAction::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802F59A0);
}
