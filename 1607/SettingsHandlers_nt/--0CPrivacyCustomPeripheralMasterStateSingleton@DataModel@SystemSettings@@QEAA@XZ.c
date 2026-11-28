/*
 * XREFs of ??0CPrivacyCustomPeripheralMasterStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180014D2C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__ @ 0x180001910 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSinglet.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton::CPrivacyCustomPeripheralMasterStateSingleton(
        SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton *this)
{
  __int64 *result; // rax

  dword_18044DB58 = 0;
  qword_18044DB60 = 0LL;
  word_18044DB78 = 0;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vftable';
  byte_18044DB7A = 0;
  InitializeCriticalSectionEx(&stru_18044DB80, 0, 0);
  dword_18044DBA8 = 0;
  InitializeCriticalSectionEx(&stru_18044DBB0, 0, 0);
  qword_18044DBD8 = 0LL;
  qword_18044DBE8 = 0LL;
  qword_18044DB70 = (__int64)&qword_18044DB68;
  qword_18044DB68 = (__int64)&qword_18044DB68;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton::`vftable';
  result = &SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton;
  byte_18044DBE0 = 0;
  dword_18044DBF0 = -2147418113;
  return result;
}
