/*
 * XREFs of ?HandleNotification@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@EEAAXK@Z @ 0x180096610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDirectAccessMultisiteStatus::HandleNotification(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 25, (const WCHAR *)&stru_180344F78);
}
