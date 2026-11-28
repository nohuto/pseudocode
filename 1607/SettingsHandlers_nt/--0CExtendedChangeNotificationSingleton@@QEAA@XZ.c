/*
 * XREFs of ??0CExtendedChangeNotificationSingleton@@QEAA@XZ @ 0x18000E644
 * Callers:
 *     _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x1800021B0 (_dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

CExtendedChangeNotificationSingleton *__fastcall CExtendedChangeNotificationSingleton::CExtendedChangeNotificationSingleton(
        CExtendedChangeNotificationSingleton *this)
{
  CExtendedChangeNotificationSingleton *result; // rax

  dword_180451818 = 0;
  qword_180451820 = 0LL;
  word_180451838 = 0;
  g_ExtendedChangeNotificationSingleton = &SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  byte_18045183A = 0;
  InitializeCriticalSectionEx(&stru_180451840, 0, 0);
  dword_180451868 = 0;
  InitializeCriticalSectionEx(&stru_180451870, 0, 0);
  qword_180451898 = 0LL;
  qword_1804518A8 = 0LL;
  qword_1804518D0 = 0LL;
  dword_1804518D8 = 0;
  qword_180451830 = (__int64)&qword_180451828;
  qword_180451828 = (__int64)&qword_180451828;
  qword_1804518C8 = (__int64)&qword_1804518C0;
  qword_1804518C0 = (__int64)&qword_1804518C0;
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1804518B8 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = (CExtendedChangeNotificationSingleton *)&g_ExtendedChangeNotificationSingleton;
  byte_1804518A0 = 0;
  dword_1804518B0 = -2147418113;
  dword_180451818 = 4;
  return result;
}
