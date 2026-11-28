/*
 * XREFs of ?HandleNotification@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@MEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x1801DC580
 * Callers:
 *     ?HandleNotification@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x1801DB2E0 (-HandleNotification@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSetting.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A0A8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C07D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::HandleNotification(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  const HSTRING__ *v4; // rdx
  int v5; // eax

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
    "na",
    0xBFu,
    "CCustomAppToolCollection::HandleNotification");
  if ( *(_DWORD *)a2 == 8 )
  {
    v5 = *((_DWORD *)this + 82);
    if ( v5 <= *((_DWORD *)a2 + 13) )
      return;
    v4 = &stru_180324498;
    *((_DWORD *)this + 82) = v5 - 1;
    goto LABEL_7;
  }
  if ( *(_DWORD *)a2 == 9 && *((_DWORD *)this + 82) == *((_DWORD *)a2 + 13) )
  {
    std::wstring::assign((void **)this + 33, *((void **)a2 + 2));
    v4 = &stru_180332F90;
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)((char *)this + 32),
      (const WCHAR *)v4);
  }
}
