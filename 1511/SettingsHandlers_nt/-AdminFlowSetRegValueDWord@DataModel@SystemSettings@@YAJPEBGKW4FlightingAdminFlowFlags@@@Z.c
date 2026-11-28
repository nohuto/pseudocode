/*
 * XREFs of ?AdminFlowSetRegValueDWord@DataModel@SystemSettings@@YAJPEBGKW4FlightingAdminFlowFlags@@@Z @ 0x1801B50AC
 * Callers:
 *     ?SetValue@CFlightsMusEnableConfigExp@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801B7740 (-SetValue@CFlightsMusEnableConfigExp@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?TakeOwnership@DataModel@SystemSettings@@YAJXZ @ 0x1801B7D08 (-TakeOwnership@DataModel@SystemSettings@@YAJXZ.c)
 *     ?AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ @ 0x1801BC320 (-AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderCommand@ApplicationSettings@UI@Windows@@@Z @ 0x1801BCE70 (-Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderC.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180183B10 (-ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::AdminFlowSetRegValueDWord(__int64 a1, int a2, int a3)
{
  int v6; // ebx
  struct _SHELLEXECUTEINFOW *v7; // rdx
  int v9; // [rsp+20h] [rbp-E0h]
  int v10; // [rsp+28h] [rbp-D8h]
  SHELLEXECUTEINFOW v11; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v12; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v13[526]; // [rsp+A2h] [rbp-5Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v12 = 0;
  memset_0(v13, 0, 0x206uLL);
  v10 = a3;
  v9 = a2;
  v6 = StringCchPrintfW(&v12, 260LL, L"%ws %u %d", a1, v9, v10);
  if ( v6 < 0 )
    goto LABEL_3;
  v11.cbSize = 112;
  memset_0(&v11.fMask, 0, 0x6CuLL);
  v11.fMask = 512;
  v11.lpVerb = (LPCWSTR)L"runas";
  v11.hwnd = 0LL;
  v11.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  v11.lpParameters = (LPCWSTR)&v12;
  v6 = SystemSettings::DataModel::ShellExecuteExWaitHr(&v11, v7);
  if ( v6 < 0 )
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      1532LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
