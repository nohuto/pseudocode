/*
 * XREFs of ??0CPrivacyCustomPeripheralMasterStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800095F0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__ @ 0x180001860 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSinglet.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton::CPrivacyCustomPeripheralMasterStateSingleton(
        SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vftable';
  dword_1803A1C78 = 0;
  qword_1803A1C80 = 0LL;
  word_1803A1C98 = 0;
  byte_1803A1C9A = 0;
  InitializeCriticalSectionEx(&stru_1803A1CA0, 0, 0);
  dword_1803A1CC8 = 0;
  InitializeCriticalSectionEx(&stru_1803A1CD0, 0, 0);
  qword_1803A1CF8 = 0LL;
  qword_1803A1C90 = (__int64)&qword_1803A1C88;
  qword_1803A1C88 = (__int64)&qword_1803A1C88;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vftable';
  result = &SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton;
  byte_1803A1D00 = 0;
  qword_1803A1D08 = 0LL;
  dword_1803A1D10 = -2147418113;
  return result;
}
