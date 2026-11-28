/*
 * XREFs of ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18001DBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1800372E8 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z @ 0x180038508 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007FCA0 (-SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::SetValue(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this,
        HSTRING a2)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v5; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    SystemSettings::DataModel::CInBoxATRegListSetting::SetValue(this, a2);
    v5 = 0;
    SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", L"FilterType", &v5);
    ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(v5);
    ColorFilteringSettingsChanged();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfi"
                                         "lteringsettingshandlers.cpp",
                           v2);
  }
  return result;
}
