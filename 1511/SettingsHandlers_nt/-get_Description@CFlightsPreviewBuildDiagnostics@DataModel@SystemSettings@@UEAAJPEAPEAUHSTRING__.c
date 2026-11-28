/*
 * XREFs of ?get_Description@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B8B80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsPreviewBuildDiagnostics::get_Description(
        SystemSettings::DataModel::CFlightsPreviewBuildDiagnostics *this,
        HSTRING *a2,
        HSTRING *a3)
{
  unsigned int v3; // ebx
  int v4; // eax
  wchar_t *v5; // rcx
  int ResourceStringById; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  *a2 = 0LL;
  v4 = *((_DWORD *)this + 72);
  if ( v4 == 1 )
  {
    v5 = L"SystemSettings_Flights_PreviewBuildDiagnostics_InfoHeader";
  }
  else
  {
    if ( v4 != 2 )
      return v3;
    v5 = L"SystemSettings_Flights_PreviewBuildDiagnostics_WarningHeader";
  }
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, a3);
  v3 = ResourceStringById;
  if ( ResourceStringById < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      1434LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)ResourceStringById);
  return v3;
}
