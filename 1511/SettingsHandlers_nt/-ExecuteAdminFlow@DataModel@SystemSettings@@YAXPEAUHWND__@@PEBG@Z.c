/*
 * XREFs of ?ExecuteAdminFlow@DataModel@SystemSettings@@YAXPEAUHWND__@@PEBG@Z @ 0x1800669A4
 * Callers:
 *     ?Invoke@CConnectionRemoveVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180067B20 (-Invoke@CConnectionRemoveVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180042F94 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ @ 0x1800431C8 (-IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ.c)
 */

void __fastcall SystemSettings::DataModel::ExecuteAdminFlow(
        SystemSettings::DataModel *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  SystemSettings::DataModel *v5; // rcx
  HINSTANCE *v6; // rdx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.fMask = 1792;
  pExecInfo.lpVerb = (LPCWSTR)L"runas";
  pExecInfo.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  pExecInfo.nShow = 1;
  pExecInfo.lpParameters = a2;
  pExecInfo.hwnd = (HWND)this;
  if ( SystemSettings::DataModel::IsPPIEditionInline(v5) )
    SystemSettings::AdminLauncher::Client::DoShellExecute((SystemSettings::AdminLauncher::Client *)&pExecInfo, v6);
  else
    ShellExecuteExW(&pExecInfo);
}
