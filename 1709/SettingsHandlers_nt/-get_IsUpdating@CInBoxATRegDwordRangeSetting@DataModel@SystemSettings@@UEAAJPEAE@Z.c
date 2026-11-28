/*
 * XREFs of ?get_IsUpdating@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007B350
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007FF54 (-_EnsureInitialized@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::get_IsUpdating(
        SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::_EnsureInitialized(this);
  return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
}
