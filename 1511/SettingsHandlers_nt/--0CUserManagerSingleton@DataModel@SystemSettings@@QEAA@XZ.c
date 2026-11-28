/*
 * XREFs of ??0CUserManagerSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180003C50
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_UserManagerSingleton__ @ 0x180002080 (SystemSettings--DataModel--_dynamic_initializer_for__g_UserManagerSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CUserManagerSingleton::CUserManagerSingleton(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_UserManagerSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A5868 = 0;
  qword_1803A5870 = 0LL;
  word_1803A5888 = 0;
  byte_1803A588A = 0;
  InitializeCriticalSectionEx(&stru_1803A5890, 0, 0);
  dword_1803A58B8 = 0;
  InitializeCriticalSectionEx(&stru_1803A58C0, 0, 0);
  qword_1803A58E8 = 0LL;
  qword_1803A5880 = (__int64)&qword_1803A5878;
  qword_1803A5878 = (__int64)&qword_1803A5878;
  SystemSettings::DataModel::g_UserManagerSingleton = &SystemSettings::DataModel::CUserManagerSingleton::`vftable';
  byte_1803A58F0 = 0;
  qword_1803A58F8 = 0LL;
  dword_1803A5900 = -2147418113;
  InitializeSRWLock(&stru_1803A5908);
  word_1803A5910 = 0;
  xmmword_1803A5920 = 0LL;
  result = &SystemSettings::DataModel::g_UserManagerSingleton;
  xmmword_1803A5950 = 0LL;
  qword_1803A5918 = 0LL;
  qword_1803A5930 = 0LL;
  qword_1803A5948 = 0LL;
  qword_1803A5960 = 0LL;
  qword_1803A5968 = 0LL;
  qword_1803A5970 = 0LL;
  qword_1803A5978 = 0LL;
  qword_1803A5980 = 0LL;
  qword_1803A5988 = 0LL;
  qword_1803A5990 = 0LL;
  qword_1803A5998 = 0LL;
  qword_1803A59A0 = 0LL;
  qword_1803A59A8 = 0LL;
  qword_1803A59B0 = 0LL;
  qword_1803A59B8 = 0LL;
  qword_1803A59C0 = 0LL;
  qword_1803A59C8 = 0LL;
  qword_1803A59D0 = 0LL;
  lpSource = 0LL;
  qword_1803A59E0 = 0LL;
  qword_1803A59E8 = 0LL;
  qword_1803A59F0 = 0LL;
  qword_1803A59F8 = 0LL;
  qword_1803A5A00 = 0LL;
  byte_1803A5A08 = 0;
  pszUserName = 0LL;
  qword_1803A5A18 = 0LL;
  qword_1803A5A20 = 0LL;
  StringSid = 0LL;
  qword_1803A5A30 = 0LL;
  qword_1803A5A38 = 0LL;
  dword_1803A5A40 = 0;
  byte_1803A5A48 = 0;
  byte_1803A5A4B = 0;
  qword_1803A5A50 = 0LL;
  qword_1803A5A58 = 0LL;
  dword_1803A5868 = 2;
  qword_1803A5938 = 0LL;
  qword_1803A5940 = 0LL;
  return result;
}
