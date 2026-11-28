/*
 * XREFs of ?SetValue@CFlightsMusEnableConfigExp@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801B7740
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AdminFlowSetRegValueDWord@DataModel@SystemSettings@@YAJPEBGKW4FlightingAdminFlowFlags@@@Z @ 0x1801B50AC (-AdminFlowSetRegValueDWord@DataModel@SystemSettings@@YAJPEBGKW4FlightingAdminFlowFlags@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusEnableConfigExp::SetValue(
        SystemSettings::DataModel::CFlightsMusEnableConfigExp *this,
        unsigned __int8 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SystemSettings::DataModel::AdminFlowSetRegValueDWord((__int64)L"SetFlightsEnableConfigExp", a2, 2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      1277LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
