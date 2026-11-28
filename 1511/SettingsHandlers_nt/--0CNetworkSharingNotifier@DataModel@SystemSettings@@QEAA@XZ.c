/*
 * XREFs of ??0CNetworkSharingNotifier@DataModel@SystemSettings@@QEAA@XZ @ 0x1800026E0
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__ @ 0x1800015F0 (_dynamic_initializer_for__SystemSettings--DataModel--CNetworkSharingNotifier--s_networkSharingNo.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CNetworkSharingNotifier::CNetworkSharingNotifier(
        SystemSettings::DataModel::CNetworkSharingNotifier *this)
{
  __int64 *result; // rax

  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A1348 = 0;
  qword_1803A1350 = 0LL;
  word_1803A1368 = 0;
  byte_1803A136A = 0;
  InitializeCriticalSectionEx(&stru_1803A1370, 0, 0);
  dword_1803A1398 = 0;
  InitializeCriticalSectionEx(&stru_1803A13A0, 0, 0);
  qword_1803A13C8 = 0LL;
  qword_1803A1360 = (__int64)&qword_1803A1358;
  qword_1803A1358 = (__int64)&qword_1803A1358;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier;
  byte_1803A13D0 = 0;
  qword_1803A13D8 = 0LL;
  dword_1803A13E0 = -2147418113;
  return result;
}
