/*
 * XREFs of ?HandleNotification@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAXK@Z @ 0x180172EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::WelcomeScreenBackground::HandleNotification(
        SystemSettings::Personalization::WelcomeScreenBackground *this,
        int a2)
{
  *((_DWORD *)this + 12) = a2;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this - 25, (const WCHAR *)&stru_18031BE90);
}
