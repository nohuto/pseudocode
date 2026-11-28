/*
 * XREFs of ?HandleNotification@CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAAXK@Z @ 0x18018E9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled::HandleNotification(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 23, (const WCHAR *)&stru_18028EEF8);
}
