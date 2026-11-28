/*
 * XREFs of ?_InitializeValue@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E7470
 * Callers:
 *     ?get_IsSetByGroupPolicy@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E79F0 (-get_IsSetByGroupPolicy@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@UEAAJPEA.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse::_InitializeValue(
        SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *this)
{
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppHost",
         (const WCHAR *)L"EnableWebContentEvaluationGP",
         &v2) >= 0
    && !v2 )
  {
    *((_BYTE *)this + 200) = 1;
  }
  *((_BYTE *)this + 201) = 1;
}
