/*
 * XREFs of ??0CLocationSyncEnabledSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x1800102A0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__ @ 0x180002A40 (SystemSettings--DataModel--_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSingleton::CLocationSyncEnabledSingleton(
        SystemSettings::DataModel::CLocationSyncEnabledSingleton *this,
        const unsigned __int16 *a2)
{
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton = &SystemSettings::DataModel::CSingletonHelper<bool>::`vftable';
  dword_1803BCB08 = 0;
  qword_1803BCB10 = 0LL;
  word_1803BCB28 = 0;
  byte_1803BCB2A = 0;
  InitializeCriticalSectionEx(&stru_1803BCB30, 0, 0);
  dword_1803BCB58 = 0;
  InitializeCriticalSectionEx(&stru_1803BCB60, 0, 0);
  qword_1803BCB88 = 0LL;
  qword_1803BCB20 = (__int64)&qword_1803BCB18;
  qword_1803BCB18 = (__int64)&qword_1803BCB18;
  byte_1803BCB90 = 0;
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  qword_1803BCB98 = 0LL;
  dword_1803BCBA0 = -2147418113;
  qword_1803BCBB0 = (__int64)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}";
  byte_1803BCBB8 = 0;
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
