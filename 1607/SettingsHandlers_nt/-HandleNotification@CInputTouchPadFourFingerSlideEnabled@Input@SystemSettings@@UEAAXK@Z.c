/*
 * XREFs of ?HandleNotification@CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAAXK@Z @ 0x1801BA9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled::HandleNotification(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 25, (const WCHAR *)&stru_180344A18);
}
