/*
 * XREFs of ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z @ 0x1801A9958
 * Callers:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z @ 0x1801A982C (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z.c)
 *     SystemSettings::DataModel::SetLocationSyncProc @ 0x1802065D0 (SystemSettings--DataModel--SetLocationSyncProc.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800435CC (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ExecuteAdminFlowWait(
        SystemSettings::DataModel *this,
        HWND a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int a6)
{
  int v6; // edi
  int v10; // ebx
  struct _SHELLEXECUTEINFOW *v11; // rdx
  int v13; // [rsp+20h] [rbp-E0h]
  int v14; // [rsp+28h] [rbp-D8h]
  SHELLEXECUTEINFOW v17; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v18[264]; // [rsp+B0h] [rbp-50h] BYREF

  v6 = (int)a3;
  memset_0(v18, 0, 0x20AuLL);
  v14 = a4;
  v13 = v6;
  v10 = StringCchPrintfW(v18, 261LL, L"%s %u %u %u %u", a2, v13, v14, a5, a6);
  if ( v10 >= 0 )
  {
    v17.cbSize = 112;
    memset_0(&v17.fMask, 0, 0x6CuLL);
    v17.fMask = 512;
    v17.lpVerb = (LPCWSTR)L"runas";
    v17.hwnd = (HWND)this;
    v17.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
    v17.lpParameters = (LPCWSTR)v18;
    SystemSettings::DataModel::ShellExecuteExWait(&v17, v11);
  }
  return (unsigned int)v10;
}
