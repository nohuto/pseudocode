/*
 * XREFs of ?get_IsEnabled@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180037D00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ @ 0x180036D70 (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x180037AFC (-_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::get_IsEnabled(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::_EnsureInitialized(this);
  *a2 = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(*(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 8) + 24LL));
  return 0LL;
}
