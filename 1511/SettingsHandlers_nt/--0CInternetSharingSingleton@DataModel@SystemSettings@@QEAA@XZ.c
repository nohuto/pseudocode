/*
 * XREFs of ??0CInternetSharingSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180008BB0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_InternetSharingSingleton__ @ 0x180001610 (SystemSettings--DataModel--_dynamic_initializer_for__g_InternetSharingSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CInternetSharingSingleton::CInternetSharingSingleton(
        SystemSettings::DataModel::CInternetSharingSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_InternetSharingSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A13F8 = 0;
  qword_1803A1400 = 0LL;
  word_1803A1418 = 0;
  byte_1803A141A = 0;
  InitializeCriticalSectionEx(&stru_1803A1420, 0, 0);
  dword_1803A1448 = 0;
  InitializeCriticalSectionEx(&stru_1803A1450, 0, 0);
  qword_1803A1478 = 0LL;
  qword_1803A1410 = (__int64)&qword_1803A1408;
  qword_1803A1408 = (__int64)&qword_1803A1408;
  byte_1803A1480 = 0;
  qword_1803A14A8 = (__int64)&qword_1803A14A0;
  qword_1803A14A0 = (__int64)&qword_1803A14A0;
  SystemSettings::DataModel::g_InternetSharingSingleton = &SystemSettings::DataModel::CInternetSharingSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InternetSharingCallbackType>'};
  qword_1803A1498 = (__int64)&SystemSettings::DataModel::CInternetSharingSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback'};
  qword_1803A14D0 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  qword_1803A1488 = 0LL;
  dword_1803A1490 = -2147418113;
  qword_1803A14B0 = 0LL;
  word_1803A14B8 = 0;
  byte_1803A14BA = 0;
  byte_1803A14D8 = 0;
  qword_1803A14DC = 0LL;
  byte_1803A14E4 = 0;
  dword_1803A14E8 = 0;
  word_1803A14EC = 256;
  InitializeCriticalSectionEx(&stru_1803A14F0, 0, 0);
  result = &SystemSettings::DataModel::g_InternetSharingSingleton;
  qword_1803A1518 = 0LL;
  dword_1803A1520 = 0;
  qword_1803A1528 = 0LL;
  newString = 0LL;
  dword_1803A13F8 = 2;
  return result;
}
