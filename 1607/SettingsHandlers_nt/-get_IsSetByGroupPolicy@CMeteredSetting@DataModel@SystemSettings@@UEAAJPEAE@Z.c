/*
 * XREFs of ?get_IsSetByGroupPolicy@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B4500
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B4248 (-_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CMeteredSetting *this,
        bool *a2)
{
  SystemSettings::DataModel::CMeteredSetting::_InitializeSetting(this);
  *a2 = *((_BYTE *)this + 233) == 0;
  return 0LL;
}
