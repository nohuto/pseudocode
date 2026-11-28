/*
 * XREFs of ??0CMbnEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180017430
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__ @ 0x180001AE0 (SystemSettings--DataModel--_dynamic_initializer_for__g_MbnEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMbnEventListener::CMbnEventListener(
        SystemSettings::DataModel::CMbnEventListener *this)
{
  void *result; // rax

  dword_180404D18 = 0;
  qword_180404D20 = 0LL;
  word_180404D38 = 0;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180404D3A = 0;
  InitializeCriticalSectionEx(&stru_180404D40, 0, 0);
  dword_180404D68 = 0;
  InitializeCriticalSectionEx(&stru_180404D70, 0, 0);
  qword_180404D98 = 0LL;
  qword_180404DA8 = 0LL;
  qword_180404DC8 = 0LL;
  qword_180404DD0 = 0LL;
  qword_180404D30 = (__int64)&qword_180404D28;
  qword_180404D28 = (__int64)&qword_180404D28;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CMbnEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>'};
  qword_180404DB8 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnInterfaceEvents'};
  qword_180404DC0 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnRegistrationEvents'};
  result = &SystemSettings::DataModel::g_MbnEventListener;
  byte_180404DA0 = 0;
  dword_180404DB0 = -2147418113;
  return result;
}
