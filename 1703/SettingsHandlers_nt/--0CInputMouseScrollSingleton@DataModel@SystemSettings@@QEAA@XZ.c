/*
 * XREFs of ??0CInputMouseScrollSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012B1C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_InputMouseScrollSingleton__ @ 0x180002260 (SystemSettings--DataModel--_dynamic_initializer_for__g_InputMouseScrollSingleton__.c)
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
  SystemSettings::DataModel::g_InputMouseScrollSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180407AE8 = 0;
  qword_180407AF0 = 0LL;
  word_180407B08 = 0;
  byte_180407B0A = 0;
  InitializeCriticalSectionEx(&stru_180407B10, 0, 0);
  dword_180407B38 = 0;
  InitializeCriticalSectionEx(&stru_180407B40, 0, 0);
  qword_180407B68 = 0LL;
  qword_180407B00 = (__int64)&qword_180407AF8;
  qword_180407AF8 = (__int64)&qword_180407AF8;
  byte_180407B70 = 0;
  SystemSettings::DataModel::g_InputMouseScrollSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  qword_180407B78 = 0LL;
  dword_180407B80 = -2147418113;
  v2 = SystemParametersInfoW(0x68u, 0, &pvParam, 0);
  v3 = (int)pvParam;
  v4 = 3;
  if ( !v2 )
    v3 = 3;
  result = &SystemSettings::DataModel::g_InputMouseScrollSingleton;
  if ( v3 != -1 )
    v4 = v3;
  LOBYTE(v1) = v3 == -1;
  dword_180407B88 = v4;
  dword_180407B8C = v1;
  return result;
}
