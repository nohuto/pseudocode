/*
 * XREFs of ?get_IsEnabled@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180184D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180184B30 (-_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSetting::get_IsEnabled(
        SystemSettings::DataModel::CMeteredSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CMeteredSetting::_InitializeSetting(this);
  *a2 = *((_BYTE *)this + 250);
  return 0LL;
}
