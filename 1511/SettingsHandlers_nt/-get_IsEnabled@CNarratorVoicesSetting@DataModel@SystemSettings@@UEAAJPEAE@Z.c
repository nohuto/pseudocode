/*
 * XREFs of ?get_IsEnabled@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180036260
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoInitialization@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800357E4 (-_DoInitialization@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ @ 0x180036D70 (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::get_IsEnabled(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CNarratorVoicesSetting::_DoInitialization(this);
  *a2 = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(*(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 8) + 16LL));
  return 0LL;
}
