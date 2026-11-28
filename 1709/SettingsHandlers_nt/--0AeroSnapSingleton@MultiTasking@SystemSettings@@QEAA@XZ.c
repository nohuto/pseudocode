/*
 * XREFs of ??0AeroSnapSingleton@MultiTasking@SystemSettings@@QEAA@XZ @ 0x18000CC1C
 * Callers:
 *     SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x1800029E0 (SystemSettings--MultiTasking--_dynamic_initializer_for__g_AeroSnapSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::MultiTasking::AeroSnapSingleton::AeroSnapSingleton(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  __int64 *result; // rax

  dword_1803BC6B8 = 0;
  qword_1803BC6C0 = 0LL;
  word_1803BC6D8 = 0;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803BC6DA = 0;
  InitializeCriticalSectionEx(&stru_1803BC6E0, 0, 0);
  dword_1803BC708 = 0;
  InitializeCriticalSectionEx(&stru_1803BC710, 0, 0);
  qword_1803BC738 = 0LL;
  qword_1803BC748 = 0LL;
  *(_QWORD *)&stru_1803BC758.Data1 = 0LL;
  qword_1803BC6D0 = (__int64)&qword_1803BC6C8;
  qword_1803BC6C8 = (__int64)&qword_1803BC6C8;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = (__int64)&SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  result = &SystemSettings::MultiTasking::g_AeroSnapSingleton;
  byte_1803BC740 = 0;
  dword_1803BC750 = -2147418113;
  stru_1803BC758.Data4[0] = 0;
  return result;
}
