/*
 * XREFs of ?HandleNotification@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180061E80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  if ( *(_DWORD *)a2 == 3 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleTableLanguageSetting *)((char *)this + 32),
      (const WCHAR *)L"IsApplicable");
}
