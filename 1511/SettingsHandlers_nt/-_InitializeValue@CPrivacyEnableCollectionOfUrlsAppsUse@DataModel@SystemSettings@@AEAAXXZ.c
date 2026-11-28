/*
 * XREFs of ?_InitializeValue@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E1774
 * Callers:
 *     ?get_IsSetByGroupPolicy@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E1D20 (-get_IsSetByGroupPolicy@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@UEAAJPEA.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

void __fastcall SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse::_InitializeValue(
        SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *this)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)SHRegGetDWORDW(
              -2147483646LL,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppHost",
              L"EnableWebContentEvaluationGP",
              &v2) >= 0
    && !v2 )
  {
    *((_BYTE *)this + 184) = 1;
  }
  *((_BYTE *)this + 185) = 1;
}
