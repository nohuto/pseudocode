/*
 * XREFs of ?DoGenericAsyncWork@CAddExclusion@DataModel@SystemSettings@@UEAAXXZ @ 0x1801FC850
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800435CC (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

void __fastcall SystemSettings::DataModel::CAddExclusion::DoGenericAsyncWork(
        SystemSettings::DataModel::CAddExclusion *this)
{
  int v2; // eax
  __int64 v3; // rdx
  struct _SHELLEXECUTEINFOW *v4; // rdx
  int v5; // ecx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int *v10; // [rsp+28h] [rbp-D8h] BYREF
  SHELLEXECUTEINFOW v11; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v12[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v2 = StringCchPrintfW(v12, 260LL, L"Exclusion Add %d", *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) & 0xF);
  if ( v2 < 0 )
  {
    v3 = 215LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\exclusions.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_8;
  }
  v11.cbSize = 112;
  memset_0(&v11.fMask, 0, 0x6CuLL);
  v11.fMask = 512;
  v11.lpVerb = (LPCWSTR)L"runas";
  v11.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  v11.lpParameters = (LPCWSTR)v12;
  v11.hwnd = (HWND)*((_QWORD *)this + 28);
  v2 = SystemSettings::DataModel::ShellExecuteExWait(&v11, v4);
  if ( v2 < 0 )
  {
    v3 = 218LL;
    goto LABEL_5;
  }
  if ( (int)RoInitialize(1LL) >= 0 )
  {
    v5 = *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) & 0xF;
    v10 = (unsigned int *)&v9;
    v9 = v5;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      (RTL_SRWLOCK *)&qword_1803A5D10,
      &v10);
    RoUninitialize(v7, v6, v8);
  }
LABEL_8:
  *((_QWORD *)this + 28) = 0LL;
}
