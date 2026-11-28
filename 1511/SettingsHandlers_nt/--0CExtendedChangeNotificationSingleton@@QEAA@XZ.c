/*
 * XREFs of ??0CExtendedChangeNotificationSingleton@@QEAA@XZ @ 0x180004150
 * Callers:
 *     _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x180002040 (_dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

CExtendedChangeNotificationSingleton *__fastcall CExtendedChangeNotificationSingleton::CExtendedChangeNotificationSingleton(
        CExtendedChangeNotificationSingleton *this)
{
  CExtendedChangeNotificationSingleton *result; // rax

  g_ExtendedChangeNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A56E8 = 0;
  qword_1803A56F0 = 0LL;
  word_1803A5708 = 0;
  byte_1803A570A = 0;
  InitializeCriticalSectionEx(&stru_1803A5710, 0, 0);
  dword_1803A5738 = 0;
  InitializeCriticalSectionEx(&stru_1803A5740, 0, 0);
  qword_1803A5768 = 0LL;
  qword_1803A5700 = (__int64)&qword_1803A56F8;
  qword_1803A56F8 = (__int64)&qword_1803A56F8;
  qword_1803A5798 = (__int64)&qword_1803A5790;
  qword_1803A5790 = (__int64)&qword_1803A5790;
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803A5788 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = (CExtendedChangeNotificationSingleton *)&g_ExtendedChangeNotificationSingleton;
  byte_1803A5770 = 0;
  qword_1803A5778 = 0LL;
  dword_1803A5780 = -2147418113;
  qword_1803A57A0 = 0LL;
  dword_1803A57A8 = 0;
  dword_1803A56E8 = 4;
  return result;
}
