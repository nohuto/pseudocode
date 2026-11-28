/*
 * XREFs of ?HandleNotification@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180061FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005E2B4 (-AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJ.c)
 *     ?RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006AA98 (-RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@.c)
 *     ?UpdateSelectedDeviceInUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006D2D4 (-UpdateSelectedDeviceInUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSett.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  int updated; // eax
  __int64 v6; // rdx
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
      v6 = 1212LL;
      goto LABEL_12;
    }
    if ( *(_DWORD *)a2 == 6 )
    {
      updated = SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::UpdateSelectedDeviceInUIList(
                  this,
                  (char *)a2 + 8);
      if ( updated >= 0 )
        return;
      v6 = 1217LL;
      goto LABEL_12;
    }
    if ( *(_DWORD *)a2 == 8 )
    {
      updated = SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::RemoveDeviceFromUIList(
                  this,
                  (char *)a2 + 8);
      if ( updated < 0 )
      {
        v6 = 1222LL;
LABEL_12:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v6,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)updated,
          a5);
      }
    }
  }
}
