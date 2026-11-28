/*
 * XREFs of ??0CSimPinEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180017354
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__ @ 0x180001B00 (SystemSettings--DataModel--_dynamic_initializer_for__g_SimPinEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CSimPinEventListener::CSimPinEventListener(
        SystemSettings::DataModel::CSimPinEventListener *this)
{
  void *result; // rax

  dword_180404C38 = 0;
  qword_180404C40 = 0LL;
  word_180404C58 = 0;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180404C5A = 0;
  InitializeCriticalSectionEx(&stru_180404C60, 0, 0);
  dword_180404C88 = 0;
  InitializeCriticalSectionEx(&stru_180404C90, 0, 0);
  qword_180404CB8 = 0LL;
  qword_180404CC8 = 0LL;
  qword_180404CE8 = 0LL;
  qword_180404C50 = (__int64)&qword_180404C48;
  qword_180404C48 = (__int64)&qword_180404C48;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>'};
  qword_180404CD8 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinEvents'};
  qword_180404CE0 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinManagerEvents'};
  result = &SystemSettings::DataModel::g_SimPinEventListener;
  byte_180404CC0 = 0;
  dword_180404CD0 = -2147418113;
  xmmword_180404CF0 = 0LL;
  return result;
}
