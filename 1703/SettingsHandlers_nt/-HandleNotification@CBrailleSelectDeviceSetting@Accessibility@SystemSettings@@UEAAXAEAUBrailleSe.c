/*
 * XREFs of ?HandleNotification@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180062030
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  if ( (unsigned int)(*(_DWORD *)a2 - 5) <= 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleSelectDeviceSetting *)((char *)this + 32),
      (const WCHAR *)&stru_1802F59A0);
}
