/*
 * XREFs of ??0CMbnEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180009100
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__ @ 0x180001720 (SystemSettings--DataModel--_dynamic_initializer_for__g_MbnEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMbnEventListener::CMbnEventListener(
        SystemSettings::DataModel::CMbnEventListener *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A1A08 = 0;
  qword_1803A1A10 = 0LL;
  word_1803A1A28 = 0;
  byte_1803A1A2A = 0;
  InitializeCriticalSectionEx(&stru_1803A1A30, 0, 0);
  dword_1803A1A58 = 0;
  InitializeCriticalSectionEx(&stru_1803A1A60, 0, 0);
  qword_1803A1A88 = 0LL;
  qword_1803A1A20 = (__int64)&qword_1803A1A18;
  qword_1803A1A18 = (__int64)&qword_1803A1A18;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CMbnEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>'};
  qword_1803A1AA8 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnInterfaceEvents'};
  qword_1803A1AB0 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnRegistrationEvents'};
  result = &SystemSettings::DataModel::g_MbnEventListener;
  byte_1803A1A90 = 0;
  qword_1803A1A98 = 0LL;
  dword_1803A1AA0 = -2147418113;
  qword_1803A1AB8 = 0LL;
  qword_1803A1AC0 = 0LL;
  return result;
}
