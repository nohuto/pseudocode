/*
 * XREFs of ?get_IsSetByGroupPolicy@CRegionCountrySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F9CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CRegionCountrySetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CRegionCountrySetting *this,
        bool *a2)
{
  *a2 = (unsigned int)NlsCheckPolicy(L"PreventGeoIdChange", 256LL) != 0;
  return 0LL;
}
