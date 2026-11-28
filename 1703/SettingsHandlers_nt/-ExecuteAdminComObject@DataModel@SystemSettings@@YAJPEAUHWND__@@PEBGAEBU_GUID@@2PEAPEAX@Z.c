/*
 * XREFs of ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180110BBC
 * Callers:
 *     ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x180114DEC (-_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z.c)
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x1801A766C (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x1801A8088 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801D21B8 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180088288 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18008A568 (-IsPPIEdition@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::ExecuteAdminComObject(
        SystemSettings::DataModel *this,
        const WCHAR *a2,
        const IID *a3,
        const struct _GUID *a4,
        const struct _GUID *a5)
{
  const struct _GUID *v9; // rsi
  int RunningObjectTable; // ebx
  LPRUNNINGOBJECTTABLE v11; // rbx
  HINSTANCE *v12; // rdx
  signed int LastError; // eax
  int v14; // edi
  LPRUNNINGOBJECTTABLE v15; // rbx
  LPMONIKER ppmk; // [rsp+28h] [rbp-51h] BYREF
  LPRUNNINGOBJECTTABLE pprot[3]; // [rsp+30h] [rbp-49h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-31h] BYREF

  pprot[1] = (LPRUNNINGOBJECTTABLE)-2LL;
  v9 = a5;
  *(_QWORD *)&a5->Data1 = 0LL;
  pprot[0] = 0LL;
  ppmk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pprot);
  RunningObjectTable = GetRunningObjectTable(0, pprot);
  if ( RunningObjectTable >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
    RunningObjectTable = CreateClassMoniker(a3, &ppmk);
    if ( RunningObjectTable >= 0 )
    {
      a5 = 0LL;
      v11 = pprot[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, const struct _GUID **))v11->GetObjectA)(
                             v11,
                             ppmk,
                             &a5);
      if ( RunningObjectTable >= 0 )
        RunningObjectTable = (**(__int64 (__fastcall ***)(const struct _GUID *, const struct _GUID *, const struct _GUID *))&a5->Data1)(
                               a5,
                               a4,
                               v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    }
  }
  if ( RunningObjectTable != -2147221021 )
    goto LABEL_18;
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpVerb = (LPCWSTR)L"runas";
  pExecInfo.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  pExecInfo.fMask = 768;
  pExecInfo.lpParameters = a2;
  pExecInfo.hwnd = (HWND)this;
  if ( IsPPIEdition() )
  {
    pExecInfo.fMask = 1792;
    RunningObjectTable = SystemSettings::AdminLauncher::Client::DoShellExecute(
                           (SystemSettings::AdminLauncher::Client *)&pExecInfo,
                           v12);
    goto LABEL_12;
  }
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    RunningObjectTable = LastError;
    if ( LastError > 0 )
      RunningObjectTable = (unsigned __int16)LastError | 0x80070000;
LABEL_12:
    if ( RunningObjectTable < 0 )
      goto LABEL_18;
  }
  v14 = 12000;
  while ( 1 )
  {
    --v14;
    a5 = 0LL;
    v15 = pprot[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, const struct _GUID **))v15->GetObjectA)(
                           v15,
                           ppmk,
                           &a5);
    if ( RunningObjectTable >= 0 )
      break;
    Sleep(0xAu);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    if ( !v14 )
      goto LABEL_18;
  }
  RunningObjectTable = (**(__int64 (__fastcall ***)(const struct _GUID *, const struct _GUID *, const struct _GUID *))&a5->Data1)(
                         a5,
                         a4,
                         v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pprot);
  return (unsigned int)RunningObjectTable;
}
