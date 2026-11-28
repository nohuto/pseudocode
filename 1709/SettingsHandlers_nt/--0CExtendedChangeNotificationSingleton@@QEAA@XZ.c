/*
 * XREFs of ??0CExtendedChangeNotificationSingleton@@QEAA@XZ @ 0x18000CB34
 * Callers:
 *     _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x1800029A0 (_dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

CExtendedChangeNotificationSingleton *__fastcall CExtendedChangeNotificationSingleton::CExtendedChangeNotificationSingleton(
        CExtendedChangeNotificationSingleton *this)
{
  CExtendedChangeNotificationSingleton *result; // rax

  dword_1803BC468 = 0;
  qword_1803BC470 = 0LL;
  word_1803BC488 = 0;
  g_ExtendedChangeNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803BC48A = 0;
  InitializeCriticalSectionEx(&stru_1803BC490, 0, 0);
  dword_1803BC4B8 = 0;
  InitializeCriticalSectionEx(&stru_1803BC4C0, 0, 0);
  qword_1803BC4E8 = 0LL;
  qword_1803BC4F8 = 0LL;
  qword_1803BC520 = 0LL;
  dword_1803BC528 = 0;
  qword_1803BC480 = (__int64)&qword_1803BC478;
  qword_1803BC478 = (__int64)&qword_1803BC478;
  qword_1803BC518 = (__int64)&qword_1803BC510;
  qword_1803BC510 = (__int64)&qword_1803BC510;
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803BC508 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = (CExtendedChangeNotificationSingleton *)&g_ExtendedChangeNotificationSingleton;
  byte_1803BC4F0 = 0;
  dword_1803BC500 = -2147418113;
  dword_1803BC468 = 4;
  return result;
}
