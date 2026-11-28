/*
 * XREFs of ?get_IsApplicable@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180086E50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18008398C (-_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::get_IsApplicable(
        SystemSettings::DataModel::CMbnUnblockPinSetting *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 193) )
    SystemSettings::DataModel::CMbnUnblockPinSetting::_Initialize((SystemSettings::DataModel::CMbnUnblockPinSetting *)((char *)this - 64));
  *a2 = *((_BYTE *)this + 192);
  return 0LL;
}
