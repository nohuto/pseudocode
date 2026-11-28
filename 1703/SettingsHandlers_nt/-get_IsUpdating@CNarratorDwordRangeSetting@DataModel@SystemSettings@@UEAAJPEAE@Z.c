/*
 * XREFs of ?get_IsUpdating@CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007FF50
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CNarratorDwordRangeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007E3C4 (-_EnsureInitialized@CNarratorDwordRangeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorDwordRangeSetting::get_IsUpdating(
        SystemSettings::DataModel::CNarratorDwordRangeSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CNarratorDwordRangeSetting::_EnsureInitialized(this);
  return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
}
