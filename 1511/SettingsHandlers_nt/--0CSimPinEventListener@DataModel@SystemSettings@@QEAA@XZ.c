/*
 * XREFs of ??0CSimPinEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180003500
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__ @ 0x180001740 (SystemSettings--DataModel--_dynamic_initializer_for__g_SimPinEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CSimPinEventListener::CSimPinEventListener(
        SystemSettings::DataModel::CSimPinEventListener *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A1928 = 0;
  qword_1803A1930 = 0LL;
  word_1803A1948 = 0;
  byte_1803A194A = 0;
  InitializeCriticalSectionEx(&stru_1803A1950, 0, 0);
  dword_1803A1978 = 0;
  InitializeCriticalSectionEx(&stru_1803A1980, 0, 0);
  qword_1803A19A8 = 0LL;
  qword_1803A1940 = (__int64)&qword_1803A1938;
  qword_1803A1938 = (__int64)&qword_1803A1938;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>'};
  qword_1803A19C8 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinEvents'};
  qword_1803A19D0 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinManagerEvents'};
  result = &SystemSettings::DataModel::g_SimPinEventListener;
  byte_1803A19B0 = 0;
  qword_1803A19B8 = 0LL;
  dword_1803A19C0 = -2147418113;
  qword_1803A19D8 = 0LL;
  xmmword_1803A19E0 = 0LL;
  return result;
}
