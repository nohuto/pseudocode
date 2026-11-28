/*
 * XREFs of ??0CPrivacyCustomPeripheralMasterStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180011B7C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__ @ 0x180001FC0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSinglet.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton::CPrivacyCustomPeripheralMasterStateSingleton(
        SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton *this)
{
  __int64 *result; // rax

  dword_1803B8238 = 0;
  qword_1803B8240 = 0LL;
  word_1803B8258 = 0;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vftable';
  byte_1803B825A = 0;
  InitializeCriticalSectionEx(&stru_1803B8260, 0, 0);
  dword_1803B8288 = 0;
  InitializeCriticalSectionEx(&stru_1803B8290, 0, 0);
  qword_1803B82B8 = 0LL;
  qword_1803B82C8 = 0LL;
  qword_1803B8250 = (__int64)&qword_1803B8248;
  qword_1803B8248 = (__int64)&qword_1803B8248;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vftable';
  result = &SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton;
  byte_1803B82C0 = 0;
  dword_1803B82D0 = -2147418113;
  return result;
}
