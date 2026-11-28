/*
 * XREFs of ??0CTimeZoneLogicSingleton@@QEAA@XZ @ 0x18000DC7C
 * Callers:
 *     _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x180001B60 (_dynamic_initializer_for__g_TimeZoneLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CTimeZoneLogicSingleton *__fastcall CTimeZoneLogicSingleton::CTimeZoneLogicSingleton(CTimeZoneLogicSingleton *this)
{
  CTimeZoneLogicSingleton *result; // rax

  g_TimeZoneLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  dword_18044E978 = 0;
  qword_18044E980 = 0LL;
  word_18044E998 = 0;
  byte_18044E99A = 0;
  InitializeCriticalSectionEx(&stru_18044E9A0, 0, 0);
  dword_18044E9C8 = 0;
  InitializeCriticalSectionEx(&stru_18044E9D0, 0, 0);
  qword_18044E9F8 = 0LL;
  qword_18044E990 = (__int64)&qword_18044E988;
  qword_18044E988 = (__int64)&qword_18044E988;
  byte_18044EA00 = 0;
  qword_18044EA28 = (__int64)&qword_18044EA20;
  qword_18044EA20 = (__int64)&qword_18044EA20;
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_18044EA18 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  qword_18044EA08 = 0LL;
  dword_18044EA10 = -2147418113;
  qword_18044EA30 = 0LL;
  *(_WORD *)&word_18044EA38 = 257;
  qword_18044EB40 = 0LL;
  qword_18044EB48 = 0LL;
  qword_18044EB50 = 0LL;
  qword_18044EB58 = 0LL;
  word_18044EB60 = 0;
  InitializeCriticalSectionEx(&stru_18044EB68, 0, 0);
  result = (CTimeZoneLogicSingleton *)&g_TimeZoneLogicSingleton;
  qword_18044EB90 = 0LL;
  dword_18044EB98 = 0;
  word_18044EA3A = 0;
  return result;
}
