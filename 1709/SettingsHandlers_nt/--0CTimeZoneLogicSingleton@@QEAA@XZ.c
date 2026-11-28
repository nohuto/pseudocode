/*
 * XREFs of ??0CTimeZoneLogicSingleton@@QEAA@XZ @ 0x18000C218
 * Callers:
 *     _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x180002260 (_dynamic_initializer_for__g_TimeZoneLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CTimeZoneLogicSingleton *__fastcall CTimeZoneLogicSingleton::CTimeZoneLogicSingleton(CTimeZoneLogicSingleton *this)
{
  CTimeZoneLogicSingleton *result; // rax

  g_TimeZoneLogicSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803B9248 = 0;
  qword_1803B9250 = 0LL;
  word_1803B9268 = 0;
  byte_1803B926A = 0;
  InitializeCriticalSectionEx(&stru_1803B9270, 0, 0);
  dword_1803B9298 = 0;
  InitializeCriticalSectionEx(&stru_1803B92A0, 0, 0);
  qword_1803B92C8 = 0LL;
  qword_1803B9260 = (__int64)&qword_1803B9258;
  qword_1803B9258 = (__int64)&qword_1803B9258;
  byte_1803B92D0 = 0;
  qword_1803B92F8 = (__int64)&qword_1803B92F0;
  qword_1803B92F0 = (__int64)&qword_1803B92F0;
  qword_1803B92D8 = 0LL;
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  dword_1803B92E0 = -2147418113;
  qword_1803B92E8 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  qword_1803B9300 = 0LL;
  *(_WORD *)&word_1803B9308 = 257;
  *(_OWORD *)&xmmword_1803B9410 = 0LL;
  xmmword_1803B9420 = 0LL;
  word_1803B9430 = 0;
  InitializeCriticalSectionEx(&stru_1803B9438, 0, 0);
  result = (CTimeZoneLogicSingleton *)&g_TimeZoneLogicSingleton;
  qword_1803B9460 = 0LL;
  dword_1803B9468 = 0;
  word_1803B930A = 0;
  return result;
}
