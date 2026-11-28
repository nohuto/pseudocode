/*
 * XREFs of ?get_IsApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A2E50
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1210 (-_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::get_IsApplicable(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CNetworkSelectionSetting::_InitPossibleValues((SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this - 64));
  *a2 = *((_BYTE *)this + 912);
  return 0LL;
}
