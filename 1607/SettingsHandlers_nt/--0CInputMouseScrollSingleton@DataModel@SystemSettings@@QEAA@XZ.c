/*
 * XREFs of ??0CInputMouseScrollSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E048
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_InputMouseScrollSingleton__ @ 0x180001F10 (SystemSettings--DataModel--_dynamic_initializer_for__g_InputMouseScrollSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CInputMouseScrollSingleton::CInputMouseScrollSingleton(
        SystemSettings::DataModel::CInputMouseScrollSingleton *this)
{
  int v1; // ebx
  BOOL v2; // eax
  int v3; // edx
  int v4; // ecx
  __int64 *result; // rax
  SystemSettings::DataModel::CInputMouseScrollSingleton *pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = this;
  v1 = 0;
  SystemSettings::DataModel::g_InputMouseScrollSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  dword_1804504B8 = 0;
  qword_1804504C0 = 0LL;
  word_1804504D8 = 0;
  byte_1804504DA = 0;
  InitializeCriticalSectionEx(&stru_1804504E0, 0, 0);
  dword_180450508 = 0;
  InitializeCriticalSectionEx(&stru_180450510, 0, 0);
  qword_180450538 = 0LL;
  qword_1804504D0 = (__int64)&qword_1804504C8;
  qword_1804504C8 = (__int64)&qword_1804504C8;
  byte_180450540 = 0;
  SystemSettings::DataModel::g_InputMouseScrollSingleton = (__int64)&SystemSettings::DataModel::CInputMouseScrollSingleton::`vftable';
  qword_180450548 = 0LL;
  dword_180450550 = -2147418113;
  v2 = SystemParametersInfoW(0x68u, 0, &pvParam, 0);
  v3 = (int)pvParam;
  v4 = 3;
  if ( !v2 )
    v3 = 3;
  result = &SystemSettings::DataModel::g_InputMouseScrollSingleton;
  if ( v3 != -1 )
    v4 = v3;
  LOBYTE(v1) = v3 == -1;
  dword_180450558 = v4;
  dword_18045055C = v1;
  return result;
}
