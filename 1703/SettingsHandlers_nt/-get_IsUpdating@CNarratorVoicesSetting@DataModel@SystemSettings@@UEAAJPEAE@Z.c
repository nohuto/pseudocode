/*
 * XREFs of ?get_IsUpdating@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007FF80
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoInitialization@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007E370 (-_DoInitialization@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::get_IsUpdating(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CNarratorVoicesSetting::_DoInitialization(this);
  return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
}
