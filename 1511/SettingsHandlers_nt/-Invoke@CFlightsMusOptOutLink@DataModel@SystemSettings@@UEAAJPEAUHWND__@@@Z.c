/*
 * XREFs of ?Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801B71D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800435CC (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800805E0 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE994 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?StartLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801B7A00 (-StartLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?StopLoadState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801B7CB0 (-StopLoadState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B8884 (-_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusOptOutLink::Invoke(
        SystemSettings::DataModel::CFlightsMusOptOutLink *this,
        HWND a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int v7; // eax
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  struct _SHELLEXECUTEINFOW *v9; // rdx
  SystemSettings::DataModel::CFlightsMusOptOutLink *v10; // rcx
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton *v11; // rax
  _QWORD v13[4]; // [rsp+30h] [rbp-59h] BYREF
  SHELLEXECUTEINFOW v14; // [rsp+50h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  __int16 v16; // [rsp+F0h] [rbp+67h] BYREF
  int v17; // [rsp+100h] [rbp+77h] BYREF
  LPVOID ppv; // [rsp+108h] [rbp+7Fh] BYREF

  SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
    (SystemSettings::DataModel::CFlightsMusOptOutLink *)((char *)this + 256),
    a2);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_1d612b8e_0fad_459a_bf35_1d1abc6b67d4, &ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 616LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_12;
  }
  v16 = 0;
  v3 = (*(__int64 (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)ppv + 120LL))(ppv, &v16);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 619LL;
    goto LABEL_5;
  }
  v17 = 0;
  v6 = (v16 != -1) + 1;
  if ( (int)SHRegGetDWORDW(
              -2147483647LL,
              L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
              L"DialogTypeTestHook",
              &v17) >= 0 )
    v6 = (v17 != 1) + 1;
  memset(v13, 0, 24);
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)v13,
         L"%s %d",
         L"SetFlightsEnablePreviewBuilds",
         v6);
  v4 = v7;
  if ( v7 >= 0 )
  {
    Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
    SystemSettings::DataModel::CFlightingSettingsLoadSingleton::StartLoadingState(Instance);
    v14.cbSize = 112;
    memset_0(&v14.fMask, 0, 0x6CuLL);
    v14.fMask = 512;
    v14.lpVerb = (LPCWSTR)L"runas";
    v14.hwnd = a2;
    v14.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
    v14.lpParameters = (LPCWSTR)v13[0];
    SystemSettings::DataModel::ShellExecuteExWait(&v14, v9);
    SystemSettings::DataModel::CFlightsMusOptOutLink::_NotifyOptOut(v10);
    v11 = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
    SystemSettings::DataModel::CFlightingSettingsLoadSingleton::StopLoadState(v11);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      632LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)v7);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}
