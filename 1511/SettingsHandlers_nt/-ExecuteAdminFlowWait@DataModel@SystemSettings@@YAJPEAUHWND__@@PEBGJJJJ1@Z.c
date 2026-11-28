/*
 * XREFs of ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z @ 0x1801A982C
 * Callers:
 *     ?Invoke@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801AA6E0 (-Invoke@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801AB4D0 (-Invoke@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800435CC (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z @ 0x1801A9958 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ExecuteAdminFlowWait(
        SystemSettings::DataModel *this,
        HWND a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int a6,
        __int64 a7)
{
  int v8; // esi
  int v11; // ebx
  struct _SHELLEXECUTEINFOW *v12; // rdx
  int v14; // [rsp+30h] [rbp-D0h]
  SHELLEXECUTEINFOW v15; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v16[264]; // [rsp+C0h] [rbp-40h] BYREF

  v8 = (int)a3;
  if ( a7 )
  {
    memset_0(v16, 0, 0x20AuLL);
    v11 = StringCchPrintfW(v16, 261LL, L"%s %u %u %u %u %s", a2, v8, a4, a5, a6, a7);
    if ( v11 >= 0 )
    {
      v15.cbSize = 112;
      memset_0(&v15.fMask, 0, 0x6CuLL);
      v15.fMask = 512;
      v15.lpVerb = (LPCWSTR)L"runas";
      v15.hwnd = (HWND)this;
      v15.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
      v15.lpParameters = (LPCWSTR)v16;
      SystemSettings::DataModel::ShellExecuteExWait(&v15, v12);
    }
  }
  else
  {
    return (unsigned int)SystemSettings::DataModel::ExecuteAdminFlowWait(this, a2, a3, a4, a5, a6, v14);
  }
  return (unsigned int)v11;
}
