/*
 * XREFs of ??0CTimeZoneLogicSingleton@@QEAA@XZ @ 0x180012764
 * Callers:
 *     _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x180001E30 (_dynamic_initializer_for__g_TimeZoneLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CTimeZoneLogicSingleton *__fastcall CTimeZoneLogicSingleton::CTimeZoneLogicSingleton(CTimeZoneLogicSingleton *this)
{
  CTimeZoneLogicSingleton *result; // rax

  g_TimeZoneLogicSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180405C08 = 0;
  qword_180405C10 = 0LL;
  word_180405C28 = 0;
  byte_180405C2A = 0;
  InitializeCriticalSectionEx(&stru_180405C30, 0, 0);
  dword_180405C58 = 0;
  InitializeCriticalSectionEx(&stru_180405C60, 0, 0);
  qword_180405C88 = 0LL;
  qword_180405C20 = (__int64)&qword_180405C18;
  qword_180405C18 = (__int64)&qword_180405C18;
  byte_180405C90 = 0;
  qword_180405CB8 = (__int64)&qword_180405CB0;
  qword_180405CB0 = (__int64)&qword_180405CB0;
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180405CA8 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  qword_180405C98 = 0LL;
  dword_180405CA0 = -2147418113;
  qword_180405CC0 = 0LL;
  *(_WORD *)&word_180405CC8 = 257;
  qword_180405DD0 = 0LL;
  qword_180405DD8 = 0LL;
  qword_180405DE0 = 0LL;
  qword_180405DE8 = 0LL;
  word_180405DF0 = 0;
  InitializeCriticalSectionEx(&stru_180405DF8, 0, 0);
  result = (CTimeZoneLogicSingleton *)&g_TimeZoneLogicSingleton;
  qword_180405E20 = 0LL;
  dword_180405E28 = 0;
  word_180405CCA = 0;
  return result;
}
