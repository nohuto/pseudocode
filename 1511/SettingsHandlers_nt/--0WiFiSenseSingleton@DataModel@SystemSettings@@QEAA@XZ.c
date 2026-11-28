/*
 * XREFs of ??0WiFiSenseSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180009030
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::WiFiSenseSingleton::s_SingletonInstance__ @ 0x180001670 (_dynamic_initializer_for__SystemSettings--DataModel--WiFiSenseSingleton--s_SingletonInstance__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::WiFiSenseSingleton::WiFiSenseSingleton(
        SystemSettings::DataModel::WiFiSenseSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::WiFiSenseSingleton::s_SingletonInstance = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A1548 = 0;
  qword_1803A1550 = 0LL;
  word_1803A1568 = 0;
  byte_1803A156A = 0;
  InitializeCriticalSectionEx(&stru_1803A1570, 0, 0);
  dword_1803A1598 = 0;
  InitializeCriticalSectionEx(&stru_1803A15A0, 0, 0);
  qword_1803A15C8 = 0LL;
  qword_1803A1560 = (__int64)&qword_1803A1558;
  qword_1803A1558 = (__int64)&qword_1803A1558;
  SystemSettings::DataModel::WiFiSenseSingleton::s_SingletonInstance = &SystemSettings::DataModel::WiFiSenseSingleton::`vftable';
  result = &SystemSettings::DataModel::WiFiSenseSingleton::s_SingletonInstance;
  byte_1803A15D0 = 0;
  qword_1803A15D8 = 0LL;
  dword_1803A15E0 = -2147418113;
  ppv = 0LL;
  dword_1803A15F0 = 0;
  byte_1803A15F4 = 0;
  return result;
}
