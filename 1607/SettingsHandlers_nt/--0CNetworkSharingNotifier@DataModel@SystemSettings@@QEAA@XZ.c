/*
 * XREFs of ??0CNetworkSharingNotifier@DataModel@SystemSettings@@QEAA@XZ @ 0x18000D6E0
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__ @ 0x180001720 (_dynamic_initializer_for__SystemSettings--DataModel--CNetworkSharingNotifier--s_networkSharingNo.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CNetworkSharingNotifier::CNetworkSharingNotifier(
        SystemSettings::DataModel::CNetworkSharingNotifier *this)
{
  __int64 *result; // rax

  dword_18044D4B8 = 0;
  qword_18044D4C0 = 0LL;
  word_18044D4D8 = 0;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  byte_18044D4DA = 0;
  InitializeCriticalSectionEx(&stru_18044D4E0, 0, 0);
  dword_18044D508 = 0;
  InitializeCriticalSectionEx(&stru_18044D510, 0, 0);
  qword_18044D538 = 0LL;
  qword_18044D548 = 0LL;
  qword_18044D4D0 = (__int64)&qword_18044D4C8;
  qword_18044D4C8 = (__int64)&qword_18044D4C8;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::DataModel::CNetworkSharingNotifier::`vftable';
  result = &SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier;
  byte_18044D540 = 0;
  dword_18044D550 = -2147418113;
  return result;
}
