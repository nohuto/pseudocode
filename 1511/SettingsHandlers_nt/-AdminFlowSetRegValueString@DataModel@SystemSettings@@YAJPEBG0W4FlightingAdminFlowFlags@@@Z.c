/*
 * XREFs of ?AdminFlowSetRegValueString@DataModel@SystemSettings@@YAJPEBG0W4FlightingAdminFlowFlags@@@Z @ 0x1801B51B0
 * Callers:
 *     ?DoGenericAsyncWork@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXXZ @ 0x1801B0780 (-DoGenericAsyncWork@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?TakeOwnership@DataModel@SystemSettings@@YAJXZ @ 0x1801B7D08 (-TakeOwnership@DataModel@SystemSettings@@YAJXZ.c)
 *     ?DoGenericAsyncWork@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXXZ @ 0x1801B9960 (-DoGenericAsyncWork@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ @ 0x1801BC320 (-AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderCommand@ApplicationSettings@UI@Windows@@@Z @ 0x1801BCE70 (-Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderC.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180183B10 (-ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::AdminFlowSetRegValueString(__int64 a1, __int64 a2, int a3)
{
  int v6; // ebx
  struct _SHELLEXECUTEINFOW *v7; // rdx
  int v9; // [rsp+28h] [rbp-D8h]
  SHELLEXECUTEINFOW v10; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v11; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v12[526]; // [rsp+A2h] [rbp-5Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v11 = 0;
  memset_0(v12, 0, 0x206uLL);
  v9 = a3;
  v6 = StringCchPrintfW(&v11, 260LL, L"%ws %ws %d", a1, a2, v9);
  if ( v6 < 0 )
    goto LABEL_3;
  v10.cbSize = 112;
  memset_0(&v10.fMask, 0, 0x6CuLL);
  v10.fMask = 512;
  v10.lpVerb = (LPCWSTR)L"runas";
  v10.hwnd = 0LL;
  v10.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  v10.lpParameters = (LPCWSTR)&v11;
  v6 = SystemSettings::DataModel::ShellExecuteExWaitHr(&v10, v7);
  if ( v6 < 0 )
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      1515LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
