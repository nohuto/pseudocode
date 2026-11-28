/*
 * XREFs of ??0CLocationSyncEnabledSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180007110
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__ @ 0x1800020E0 (SystemSettings--DataModel--_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSingleton::CLocationSyncEnabledSingleton(
        SystemSettings::DataModel::CLocationSyncEnabledSingleton *this,
        const unsigned __int16 *a2)
{
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton = &SystemSettings::DataModel::CSingletonHelper<bool>::`vftable';
  dword_1803A5DC8 = 0;
  qword_1803A5DD0 = 0LL;
  word_1803A5DE8 = 0;
  byte_1803A5DEA = 0;
  InitializeCriticalSectionEx(&stru_1803A5DF0, 0, 0);
  dword_1803A5E18 = 0;
  InitializeCriticalSectionEx(&stru_1803A5E20, 0, 0);
  qword_1803A5E48 = 0LL;
  byte_1803A5E50 = 0;
  qword_1803A5E58 = 0LL;
  dword_1803A5E60 = -2147418113;
  qword_1803A5DE0 = (__int64)&qword_1803A5DD8;
  qword_1803A5DD8 = (__int64)&qword_1803A5DD8;
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  qword_1803A5E70 = (__int64)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}";
  byte_1803A5E78 = 0;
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
