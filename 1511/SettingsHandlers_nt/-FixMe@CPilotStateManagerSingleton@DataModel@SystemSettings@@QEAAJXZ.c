/*
 * XREFs of ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801B5830
 * Callers:
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801B69A0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z @ 0x1801B7D70 (-TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z.c)
 *     ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B87E4 (-_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ @ 0x1801BC320 (-AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderCommand@ApplicationSettings@UI@Windows@@@Z @ 0x1801BCE70 (-Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180183B10 (-ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??$_Notify@V_lambda_938f42389b68884e86eaa31eadf660d3_@@@?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_938f42389b68884e86eaa31eadf660d3_@@@Z @ 0x1801B3A10 (--$_Notify@V_lambda_938f42389b68884e86eaa31eadf660d3_@@@-$CSingletonHelper@UPILOT_INFO@DataModel.c)
 *     ?CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXW4PilotInfoRing@@W4PilotErrorState@@W4FlightingcontrollableState@@_N@Z @ 0x1801B56B8 (-CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXW4PilotInfoRing@@W4P.c)
 *     ?IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ @ 0x1801B738C (-IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B835C (-_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::FixMe(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this)
{
  char v1; // r14
  int DWORDW; // eax
  int v4; // ebx
  __int64 v5; // rdx
  struct _SHELLEXECUTEINFOW *v6; // rdx
  unsigned __int64 v7; // r9
  struct _SHELLEXECUTEINFOW *v8; // rdx
  SystemSettings::DataModel *v9; // rcx
  SHELLEXECUTEINFOW v11; // [rsp+30h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned int v13; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v14; // [rsp+D8h] [rbp+6Fh] BYREF
  __int128 *v15; // [rsp+E0h] [rbp+77h] BYREF
  LPVOID ppv; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = *((_BYTE *)this + 265);
  v14 = 0;
  ppv = 0LL;
  v13 = 4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  DWORDW = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 4u, &GUID_1d612b8e_0fad_459a_bf35_1d1abc6b67d4, &ppv);
  v4 = DWORDW;
  if ( DWORDW < 0 )
  {
    v5 = 137LL;
LABEL_21:
    v7 = (unsigned int)DWORDW;
    goto LABEL_22;
  }
  v4 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *, unsigned int *))(*(_QWORD *)ppv + 128LL))(ppv, &v14, &v13);
  if ( v4 == -2147483638 )
  {
    v11.cbSize = 112;
    memset_0(&v11.fMask, 0, 0x6CuLL);
    v11.hwnd = 0LL;
    v11.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
    v11.lpVerb = (LPCWSTR)L"runas";
    v11.lpParameters = (LPCWSTR)L"CallFlightSettingsBrokerGetPilotInfo";
    v11.fMask = 512;
    DWORDW = SystemSettings::DataModel::ShellExecuteExWaitHr(&v11, v6);
    v4 = DWORDW;
    if ( DWORDW < 0 )
    {
      v5 = 145LL;
      goto LABEL_21;
    }
    (*(void (__fastcall **)(LPVOID, unsigned int *, unsigned int *))(*(_QWORD *)ppv + 104LL))(ppv, &v14, &v13);
    DWORDW = SHRegGetDWORDW(
               -2147483646LL,
               L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
               L"AdminFlowsValidateFlightSettingsHr",
               &v15);
    v4 = DWORDW;
    if ( DWORDW < 0 )
    {
      v5 = 152LL;
      goto LABEL_21;
    }
    v4 = (int)v15;
  }
  SystemSettings::DataModel::CPilotStateManagerSingleton::CreatePilotInfo(
    (__int64)this,
    v14,
    v13,
    *((_DWORD *)this + 65),
    0);
  if ( v4 >= 0 )
  {
    if ( v1 )
    {
      v11.cbSize = 112;
      memset_0(&v11.fMask, 0, 0x6CuLL);
      v11.hwnd = 0LL;
      v11.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
      v11.lpVerb = (LPCWSTR)L"runas";
      v11.lpParameters = (LPCWSTR)L"CallFlightSettingsBrokerValidate";
      v11.fMask = 512;
      DWORDW = SystemSettings::DataModel::ShellExecuteExWaitHr(&v11, v8);
      v4 = DWORDW;
      if ( DWORDW < 0 )
      {
        v5 = 167LL;
        goto LABEL_21;
      }
      DWORDW = SHRegGetDWORDW(
                 -2147483646LL,
                 L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
                 L"AdminFlowsValidateFlightSettingsHr",
                 &v15);
      v4 = DWORDW;
      if ( DWORDW < 0 )
      {
        v5 = 171LL;
        goto LABEL_21;
      }
      v4 = (int)v15;
      if ( (int)v15 < 0 )
      {
        v7 = (unsigned int)v15;
        v5 = 174LL;
        goto LABEL_22;
      }
      (*(void (__fastcall **)(LPVOID, unsigned int *, unsigned int *))(*(_QWORD *)ppv + 104LL))(ppv, &v14, &v13);
      SystemSettings::DataModel::CPilotStateManagerSingleton::CreatePilotInfo(
        (__int64)this,
        v14,
        v13,
        *((_DWORD *)this + 65),
        0);
LABEL_19:
      DWORDW = SystemSettings::DataModel::CPilotStateManagerSingleton::_InitializeRingList(this);
      v4 = DWORDW;
      if ( DWORDW >= 0 )
      {
        v15 = (__int128 *)((char *)this + 248);
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::_Notify<_lambda_938f42389b68884e86eaa31eadf660d3_>(
          (__int64)this,
          &v15);
        goto LABEL_29;
      }
      v5 = 196LL;
      goto LABEL_21;
    }
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 48LL))(ppv, 0xFFFFLL, 21LL);
    if ( v4 == -2147483638 )
    {
      if ( !SystemSettings::DataModel::IsAdminAndUACAllTheWayUp(v9) )
        goto LABEL_27;
      v4 = 0;
      SystemSettings::DataModel::CPilotStateManagerSingleton::CreatePilotInfo(
        (__int64)this,
        v14,
        v13,
        *((_DWORD *)this + 65),
        1);
    }
    if ( v4 >= 0 )
      goto LABEL_19;
LABEL_27:
    v7 = (unsigned int)v4;
    v5 = 192LL;
    goto LABEL_22;
  }
  v7 = (unsigned int)v4;
  v5 = 160LL;
LABEL_22:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
    (const char *)v7);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
