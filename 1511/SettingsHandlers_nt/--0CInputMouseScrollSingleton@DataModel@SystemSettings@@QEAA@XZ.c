/*
 * XREFs of ??0CInputMouseScrollSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180002F80
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_InputMouseScrollSingleton__ @ 0x180001E10 (SystemSettings--DataModel--_dynamic_initializer_for__g_InputMouseScrollSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CInputMouseScrollSingleton::CInputMouseScrollSingleton(
        SystemSettings::DataModel::CInputMouseScrollSingleton *this)
{
  int v1; // ebx
  int v2; // eax
  int v3; // ecx
  SystemSettings::DataModel::CInputMouseScrollSingleton *pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = this;
  v1 = 0;
  SystemSettings::DataModel::g_InputMouseScrollSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A45A8 = 0;
  qword_1803A45B0 = 0LL;
  word_1803A45C8 = 0;
  byte_1803A45CA = 0;
  InitializeCriticalSectionEx(&stru_1803A45D0, 0, 0);
  dword_1803A45F8 = 0;
  InitializeCriticalSectionEx(&stru_1803A4600, 0, 0);
  qword_1803A4628 = 0LL;
  qword_1803A45C0 = (__int64)&qword_1803A45B8;
  qword_1803A45B8 = (__int64)&qword_1803A45B8;
  byte_1803A4630 = 0;
  SystemSettings::DataModel::g_InputMouseScrollSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  qword_1803A4638 = 0LL;
  dword_1803A4640 = -2147418113;
  if ( !SystemParametersInfoW(0x68u, 0, &pvParam, 0) )
  {
    v2 = 3;
    goto LABEL_3;
  }
  v2 = (int)pvParam;
  if ( (_DWORD)pvParam != -1 )
  {
LABEL_3:
    v3 = v2;
    goto LABEL_4;
  }
  v3 = 3;
LABEL_4:
  dword_1803A4648 = v3;
  if ( v2 == -1 )
    v1 = 1;
  dword_1803A464C = v1;
  return &SystemSettings::DataModel::g_InputMouseScrollSingleton;
}
