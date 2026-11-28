/*
 * XREFs of ?get_Id@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7F80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800D797C (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayMonitor::get_Id(
        SystemSettings::DataModel::DisplayMonitor *this,
        HSTRING *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  HSTRING v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v3 = Windows::Internal::String::Initialize(&v8, L"SystemSettings_Display_MonitorTH2", 0x21u);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = v8;
    v8 = 0LL;
    v4 = 0;
    *a2 = v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
      (const char *)(unsigned int)v3);
  }
  Windows::Internal::String::~String(&v8);
  return v4;
}
