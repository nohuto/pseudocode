/*
 * XREFs of ??0CMbnEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180014748
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__ @ 0x1800017B0 (SystemSettings--DataModel--_dynamic_initializer_for__g_MbnEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMbnEventListener::CMbnEventListener(
        SystemSettings::DataModel::CMbnEventListener *this)
{
  void *result; // rax

  dword_18044D8B8 = 0;
  qword_18044D8C0 = 0LL;
  word_18044D8D8 = 0;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::`vftable';
  byte_18044D8DA = 0;
  InitializeCriticalSectionEx(&stru_18044D8E0, 0, 0);
  dword_18044D908 = 0;
  InitializeCriticalSectionEx(&stru_18044D910, 0, 0);
  qword_18044D938 = 0LL;
  qword_18044D948 = 0LL;
  qword_18044D968 = 0LL;
  qword_18044D970 = 0LL;
  qword_18044D8D0 = (__int64)&qword_18044D8C8;
  qword_18044D8C8 = (__int64)&qword_18044D8C8;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CMbnEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>'};
  qword_18044D958 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnInterfaceEvents'};
  qword_18044D960 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnRegistrationEvents'};
  result = &SystemSettings::DataModel::g_MbnEventListener;
  byte_18044D940 = 0;
  dword_18044D950 = -2147418113;
  return result;
}
