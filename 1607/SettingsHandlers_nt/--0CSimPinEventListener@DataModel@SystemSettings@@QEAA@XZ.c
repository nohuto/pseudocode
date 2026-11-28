/*
 * XREFs of ??0CSimPinEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180014668
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__ @ 0x1800017D0 (SystemSettings--DataModel--_dynamic_initializer_for__g_SimPinEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CSimPinEventListener::CSimPinEventListener(
        SystemSettings::DataModel::CSimPinEventListener *this)
{
  void *result; // rax

  dword_18044D7D8 = 0;
  qword_18044D7E0 = 0LL;
  word_18044D7F8 = 0;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::`vftable';
  byte_18044D7FA = 0;
  InitializeCriticalSectionEx(&stru_18044D800, 0, 0);
  dword_18044D828 = 0;
  InitializeCriticalSectionEx(&stru_18044D830, 0, 0);
  qword_18044D858 = 0LL;
  qword_18044D868 = 0LL;
  qword_18044D888 = 0LL;
  qword_18044D7F0 = (__int64)&qword_18044D7E8;
  qword_18044D7E8 = (__int64)&qword_18044D7E8;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>'};
  qword_18044D878 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinEvents'};
  qword_18044D880 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinManagerEvents'};
  result = &SystemSettings::DataModel::g_SimPinEventListener;
  byte_18044D860 = 0;
  dword_18044D870 = -2147418113;
  xmmword_18044D890 = 0LL;
  return result;
}
