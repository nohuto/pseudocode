/*
 * XREFs of ??0CExtendedChangeNotificationSingleton@@QEAA@XZ @ 0x180012E08
 * Callers:
 *     _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x1800025A0 (_dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

CExtendedChangeNotificationSingleton *__fastcall CExtendedChangeNotificationSingleton::CExtendedChangeNotificationSingleton(
        CExtendedChangeNotificationSingleton *this)
{
  CExtendedChangeNotificationSingleton *result; // rax

  dword_180409778 = 0;
  qword_180409780 = 0LL;
  word_180409798 = 0;
  g_ExtendedChangeNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18040979A = 0;
  InitializeCriticalSectionEx(&stru_1804097A0, 0, 0);
  dword_1804097C8 = 0;
  InitializeCriticalSectionEx(&stru_1804097D0, 0, 0);
  qword_1804097F8 = 0LL;
  qword_180409808 = 0LL;
  qword_180409830 = 0LL;
  dword_180409838 = 0;
  qword_180409790 = (__int64)&qword_180409788;
  qword_180409788 = (__int64)&qword_180409788;
  qword_180409828 = (__int64)&qword_180409820;
  qword_180409820 = (__int64)&qword_180409820;
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180409818 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = (CExtendedChangeNotificationSingleton *)&g_ExtendedChangeNotificationSingleton;
  byte_180409800 = 0;
  dword_180409810 = -2147418113;
  dword_180409778 = 4;
  return result;
}
