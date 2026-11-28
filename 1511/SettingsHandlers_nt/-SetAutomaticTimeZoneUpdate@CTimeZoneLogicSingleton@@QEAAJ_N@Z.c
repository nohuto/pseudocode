/*
 * XREFs of ?SetAutomaticTimeZoneUpdate@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x1800F45AC
 * Callers:
 *     ?SetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800F6980 (-SetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ??$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_8c25cdabcb585520728ad38435a3ad89_@@@Z @ 0x180030164 (--$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800435CC (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::SetAutomaticTimeZoneUpdate(
        CTimeZoneLogicSingleton *this,
        unsigned __int8 a2)
{
  int v2; // ebx
  int v3; // ebx
  struct _SHELLEXECUTEINFOW *v4; // rdx
  int v6; // [rsp+20h] [rbp-D8h]
  SHELLEXECUTEINFOW v7; // [rsp+30h] [rbp-C8h] BYREF
  unsigned __int16 v8[32]; // [rsp+A0h] [rbp-58h] BYREF

  v2 = a2;
  memset_0(v8, 0, sizeof(v8));
  v6 = v2;
  v3 = StringCchPrintfW(v8, 32LL, L"%s %d", L"SetTimeZoneAutoUpdate", v6);
  if ( v3 >= 0 )
  {
    v7.cbSize = 112;
    memset_0(&v7.fMask, 0, 0x6CuLL);
    v7.hwnd = 0LL;
    v7.lpVerb = (LPCWSTR)L"runas";
    v7.fMask = 512;
    v7.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
    v7.lpParameters = (LPCWSTR)v8;
    v3 = SystemSettings::DataModel::ShellExecuteExWait(&v7, v4);
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_8c25cdabcb585520728ad38435a3ad89_>((__int64)&g_TimeZoneLogicSingleton);
  }
  return (unsigned int)v3;
}
