/*
 * XREFs of ??0AeroSnapSingleton@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180004240
 * Callers:
 *     SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x1800020A0 (SystemSettings--MultiTasking--_dynamic_initializer_for__g_AeroSnapSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::MultiTasking::AeroSnapSingleton::AeroSnapSingleton(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::MultiTasking::g_AeroSnapSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A5A68 = 0;
  qword_1803A5A70 = 0LL;
  word_1803A5A88 = 0;
  byte_1803A5A8A = 0;
  InitializeCriticalSectionEx(&stru_1803A5A90, 0, 0);
  dword_1803A5AB8 = 0;
  InitializeCriticalSectionEx(&stru_1803A5AC0, 0, 0);
  qword_1803A5AE8 = 0LL;
  qword_1803A5A80 = (__int64)&qword_1803A5A78;
  qword_1803A5A78 = (__int64)&qword_1803A5A78;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = (__int64)&SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  result = &SystemSettings::MultiTasking::g_AeroSnapSingleton;
  byte_1803A5AF0 = 0;
  qword_1803A5AF8 = 0LL;
  dword_1803A5B00 = -2147418113;
  *(_QWORD *)&stru_1803A5B08.Data1 = 0LL;
  stru_1803A5B08.Data4[0] = 0;
  return result;
}
