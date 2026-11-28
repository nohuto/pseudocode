/*
 * XREFs of ??0CTimeZoneLogicSingleton@@QEAA@XZ @ 0x180002DA0
 * Callers:
 *     _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x180001A90 (_dynamic_initializer_for__g_TimeZoneLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CTimeZoneLogicSingleton *__fastcall CTimeZoneLogicSingleton::CTimeZoneLogicSingleton(CTimeZoneLogicSingleton *this)
{
  CTimeZoneLogicSingleton *result; // rax

  g_TimeZoneLogicSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A29E8 = 0;
  qword_1803A29F0 = 0LL;
  word_1803A2A08 = 0;
  byte_1803A2A0A = 0;
  InitializeCriticalSectionEx(&stru_1803A2A10, 0, 0);
  dword_1803A2A38 = 0;
  InitializeCriticalSectionEx(&stru_1803A2A40, 0, 0);
  qword_1803A2A68 = 0LL;
  qword_1803A2A00 = (__int64)&qword_1803A29F8;
  qword_1803A29F8 = (__int64)&qword_1803A29F8;
  byte_1803A2A70 = 0;
  qword_1803A2A98 = (__int64)&qword_1803A2A90;
  qword_1803A2A90 = (__int64)&qword_1803A2A90;
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803A2A88 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  qword_1803A2A78 = 0LL;
  dword_1803A2A80 = -2147418113;
  qword_1803A2AA0 = 0LL;
  *(_WORD *)&word_1803A2AA8 = 257;
  qword_1803A2BB0 = 0LL;
  qword_1803A2BB8 = 0LL;
  qword_1803A2BC0 = 0LL;
  qword_1803A2BC8 = 0LL;
  word_1803A2BD0 = 0;
  InitializeCriticalSectionEx(&stru_1803A2BD8, 0, 0);
  result = (CTimeZoneLogicSingleton *)&g_TimeZoneLogicSingleton;
  qword_1803A2C00 = 0LL;
  dword_1803A2C08 = 0;
  word_1803A2AAA = 0;
  return result;
}
