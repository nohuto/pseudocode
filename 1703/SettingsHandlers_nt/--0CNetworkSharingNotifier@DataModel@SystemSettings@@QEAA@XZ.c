/*
 * XREFs of ??0CNetworkSharingNotifier@DataModel@SystemSettings@@QEAA@XZ @ 0x180012378
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__ @ 0x180001A80 (_dynamic_initializer_for__SystemSettings--DataModel--CNetworkSharingNotifier--s_networkSharingNo.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CNetworkSharingNotifier::CNetworkSharingNotifier(
        SystemSettings::DataModel::CNetworkSharingNotifier *this)
{
  __int64 *result; // rax

  dword_180404918 = 0;
  qword_180404920 = 0LL;
  word_180404938 = 0;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18040493A = 0;
  InitializeCriticalSectionEx(&stru_180404940, 0, 0);
  dword_180404968 = 0;
  InitializeCriticalSectionEx(&stru_180404970, 0, 0);
  qword_180404998 = 0LL;
  qword_1804049A8 = 0LL;
  qword_180404930 = (__int64)&qword_180404928;
  qword_180404928 = (__int64)&qword_180404928;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier;
  byte_1804049A0 = 0;
  dword_1804049B0 = -2147418113;
  return result;
}
