/*
 * XREFs of ?get_IsApplicable@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180086DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180083664 (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::get_IsApplicable(
        SystemSettings::DataModel::CMbnPinSetting *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 193) )
    SystemSettings::DataModel::CMbnPinSetting::_Initialize((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
  *a2 = *((_BYTE *)this + 192);
  return 0LL;
}
