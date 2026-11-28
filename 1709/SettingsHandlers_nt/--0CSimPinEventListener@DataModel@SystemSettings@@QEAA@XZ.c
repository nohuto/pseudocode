/*
 * XREFs of ??0CSimPinEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x18000C77C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__ @ 0x180001EE0 (SystemSettings--DataModel--_dynamic_initializer_for__g_SimPinEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CSimPinEventListener::CSimPinEventListener(
        SystemSettings::DataModel::CSimPinEventListener *this)
{
  void *result; // rax

  dword_1803B8088 = 0;
  qword_1803B8090 = 0LL;
  word_1803B80A8 = 0;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803B80AA = 0;
  InitializeCriticalSectionEx(&stru_1803B80B0, 0, 0);
  dword_1803B80D8 = 0;
  InitializeCriticalSectionEx(&stru_1803B80E0, 0, 0);
  qword_1803B8108 = 0LL;
  qword_1803B8118 = 0LL;
  qword_1803B8138 = 0LL;
  qword_1803B80A0 = (__int64)&qword_1803B8098;
  qword_1803B8098 = (__int64)&qword_1803B8098;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>'};
  qword_1803B8128 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinEvents'};
  qword_1803B8130 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinManagerEvents'};
  result = &SystemSettings::DataModel::g_SimPinEventListener;
  byte_1803B8110 = 0;
  dword_1803B8120 = -2147418113;
  xmmword_1803B8140 = 0LL;
  return result;
}
