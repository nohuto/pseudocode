/*
 * XREFs of ??0CPrivacyCustomPeripheralMasterStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180017714
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__ @ 0x180001BE0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSinglet.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton::CPrivacyCustomPeripheralMasterStateSingleton(
        SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton *this)
{
  __int64 *result; // rax

  dword_180404DE8 = 0;
  qword_180404DF0 = 0LL;
  word_180404E08 = 0;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vftable';
  byte_180404E0A = 0;
  InitializeCriticalSectionEx(&stru_180404E10, 0, 0);
  dword_180404E38 = 0;
  InitializeCriticalSectionEx(&stru_180404E40, 0, 0);
  qword_180404E68 = 0LL;
  qword_180404E78 = 0LL;
  qword_180404E00 = (__int64)&qword_180404DF8;
  qword_180404DF8 = (__int64)&qword_180404DF8;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vftable';
  result = &SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton;
  byte_180404E70 = 0;
  dword_180404E80 = -2147418113;
  return result;
}
