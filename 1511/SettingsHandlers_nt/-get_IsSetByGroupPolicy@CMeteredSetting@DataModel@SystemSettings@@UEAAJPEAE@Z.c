/*
 * XREFs of ?get_IsSetByGroupPolicy@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801886E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180188414 (-_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CMeteredSetting *this,
        bool *a2)
{
  SystemSettings::DataModel::CMeteredSetting::_InitializeSetting(this, (__int64)a2);
  *a2 = *((_BYTE *)this + 217) == 0;
  return 0LL;
}
