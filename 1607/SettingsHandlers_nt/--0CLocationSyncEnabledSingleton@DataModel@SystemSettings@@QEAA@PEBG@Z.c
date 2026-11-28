/*
 * XREFs of ??0CLocationSyncEnabledSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180011FF8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__ @ 0x180002250 (SystemSettings--DataModel--_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSingleton::CLocationSyncEnabledSingleton(
        SystemSettings::DataModel::CLocationSyncEnabledSingleton *this,
        const unsigned __int16 *a2)
{
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton = &SystemSettings::DataModel::CSingletonHelper<bool>::`vftable';
  dword_180451DF8 = 0;
  qword_180451E00 = 0LL;
  word_180451E18 = 0;
  byte_180451E1A = 0;
  InitializeCriticalSectionEx(&stru_180451E20, 0, 0);
  dword_180451E48 = 0;
  InitializeCriticalSectionEx(&stru_180451E50, 0, 0);
  qword_180451E78 = 0LL;
  byte_180451E80 = 0;
  qword_180451E88 = 0LL;
  dword_180451E90 = -2147418113;
  qword_180451E10 = (__int64)&qword_180451E08;
  qword_180451E08 = (__int64)&qword_180451E08;
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  qword_180451EA0 = (__int64)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}";
  byte_180451EA8 = 0;
  if ( !_wcsicmp(L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}", L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}") )
    RtlSubscribeWnfStateChangeNotification(
      &SubscriptionHandle,
      WNF_SHEL_SETTINGS_CHANGED,
      0,
      SystemSettings::DataModel::FindMyDeviceLocationSyncStateSingletonWnfCallback,
      &SystemSettings::DataModel::g_FindMyDeviceToggleSingleton,
      0LL,
      0,
      0);
  return &SystemSettings::DataModel::g_FindMyDeviceToggleSingleton;
}
