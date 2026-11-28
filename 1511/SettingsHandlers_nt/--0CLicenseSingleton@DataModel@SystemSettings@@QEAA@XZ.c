/*
 * XREFs of ??0CLicenseSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180003220
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_LicenseSingleton__ @ 0x180001E50 (SystemSettings--DataModel--_dynamic_initializer_for__g_LicenseSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CLicenseSingleton::CLicenseSingleton(
        SystemSettings::DataModel::CLicenseSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::DataModel::g_LicenseSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A4728 = 0;
  qword_1803A4730 = 0LL;
  word_1803A4748 = 0;
  byte_1803A474A = 0;
  InitializeCriticalSectionEx(&stru_1803A4750, 0, 0);
  dword_1803A4778 = 0;
  InitializeCriticalSectionEx(&stru_1803A4780, 0, 0);
  qword_1803A47A8 = 0LL;
  qword_1803A4740 = (__int64)&qword_1803A4738;
  qword_1803A4738 = (__int64)&qword_1803A4738;
  SystemSettings::DataModel::g_LicenseSingleton = (__int64)&SystemSettings::DataModel::CLicenseSingleton::`vftable';
  qword_1803A47D8 = (__int64)&pszDefault;
  result = &SystemSettings::DataModel::g_LicenseSingleton;
  byte_1803A47B0 = 0;
  qword_1803A47B8 = 0LL;
  dword_1803A47C0 = -2147418113;
  qword_1803A47C8 = 1LL;
  qword_1803A47D0 = 0LL;
  word_1803A4800 = 1;
  dword_1803A4728 = 2;
  return result;
}
