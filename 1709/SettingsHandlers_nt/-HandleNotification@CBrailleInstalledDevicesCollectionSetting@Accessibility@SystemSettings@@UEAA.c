/*
 * XREFs of ?HandleNotification@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18005B8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180057308 (-AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJ.c)
 *     ?RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180063C48 (-RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@.c)
 *     ?UpdateSelectedDeviceInUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180066AA0 (-UpdateSelectedDeviceInUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSett.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2,
        __int64 a3,
        const char *a4)
{
  int updated; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)a2 == 3 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *)((char *)this + 32),
      (const WCHAR *)L"IsApplicable");
  }
  else
  {
    if ( *(int *)a2 <= 3 )
      return;
    if ( *(int *)a2 <= 5 )
    {
      updated = SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::AddDeviceToUIList(
                  (__int64)this,
                  (__int64)a2 + 8,
                  a3,
                  a4);
      if ( updated >= 0 )
        return;
      v5 = 1363LL;
      goto LABEL_12;
    }
    if ( *(_DWORD *)a2 == 6 )
    {
      updated = SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::UpdateSelectedDeviceInUIList(
                  this,
                  (char *)a2 + 8);
      if ( updated >= 0 )
        return;
      v5 = 1368LL;
      goto LABEL_12;
    }
    if ( *(_DWORD *)a2 == 8 )
    {
      updated = SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::RemoveDeviceFromUIList(
                  this,
                  (char *)a2 + 8);
      if ( updated < 0 )
      {
        v5 = 1373LL;
LABEL_12:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)updated);
      }
    }
  }
}
