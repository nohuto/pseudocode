/*
 * XREFs of ??0CNetworkSharingNotifier@DataModel@SystemSettings@@QEAA@XZ @ 0x18000D374
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__ @ 0x180001E60 (_dynamic_initializer_for__SystemSettings--DataModel--CNetworkSharingNotifier--s_networkSharingNo.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CNetworkSharingNotifier::CNetworkSharingNotifier(
        SystemSettings::DataModel::CNetworkSharingNotifier *this)
{
  __int64 *result; // rax

  dword_1803B7D68 = 0;
  qword_1803B7D70 = 0LL;
  word_1803B7D88 = 0;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803B7D8A = 0;
  InitializeCriticalSectionEx(&stru_1803B7D90, 0, 0);
  dword_1803B7DB8 = 0;
  InitializeCriticalSectionEx(&stru_1803B7DC0, 0, 0);
  qword_1803B7DE8 = 0LL;
  qword_1803B7DF8 = 0LL;
  qword_1803B7D80 = (__int64)&qword_1803B7D78;
  qword_1803B7D78 = (__int64)&qword_1803B7D78;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier;
  byte_1803B7DF0 = 0;
  dword_1803B7E00 = -2147418113;
  return result;
}
