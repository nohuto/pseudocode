/*
 * XREFs of ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x1801812C8
 * Callers:
 *     ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180184670 (-s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXP.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ @ 0x1800431C8 (-IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x18011C828 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ??$ScopeExit@V_lambda_8ee05b2559e89fc83d1caceb30670bce_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_8ee05b2559e89fc83d1caceb30670bce_@@@details@0@$$QEAV_lambda_8ee05b2559e89fc83d1caceb30670bce_@@@Z @ 0x18017F2D8 (--$ScopeExit@V_lambda_8ee05b2559e89fc83d1caceb30670bce_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_8ee05.c)
 *     ?ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180183B10 (-ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@Z @ 0x18018504C (--$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement(
        const unsigned __int16 *a1)
{
  SystemSettings::DataModel *v2; // rcx
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // edi
  SystemSettings::DataModel *ForegroundWindow; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  struct _SHELLEXECUTEINFOW *v15; // rdx
  struct _GUID v17; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h]
  const wchar_t *v22; // [rsp+60h] [rbp-A0h]
  const wchar_t *v23; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v24; // [rsp+70h] [rbp-90h]
  unsigned __int16 v25[2048]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10D8h] [rbp+FD8h]

  v18[1] = -2LL;
  *(_DWORD *)&v17.Data2 = 1;
  v17.Data1 = 4;
  v18[0] = &v17;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_4db47bc4c69a1c49130deff8029c98d1_>(
    &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    v18);
  wil::ScopeExit<_lambda_8ee05b2559e89fc83d1caceb30670bce_>((__int64)v17.Data4);
  if ( SystemSettings::DataModel::IsPPIEditionInline(v2) )
  {
    v14 = StringCchPrintfW(v25, 2048LL, L"CorpDeviceDisable %s", a1);
    v8 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        1691LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_14;
    }
    v19 = 112;
    memset_0(&v20, 0, 0x6CuLL);
    v22 = L"runas";
    v23 = L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
    v20 = 512;
    v24 = v25;
    v21 = 0LL;
    v8 = SystemSettings::DataModel::ShellExecuteExWaitHr((SystemSettings::DataModel *)&v19, v15);
  }
  else
  {
    v3 = RoInitialize(1LL);
    v4 = v3;
    LODWORD(v18[0]) = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        1678LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v3);
      v8 = v4;
      goto LABEL_6;
    }
    *(_QWORD *)&v17.Data1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    v10 = SystemSettings::DataModel::ExecuteAdminComObject(
            ForegroundWindow,
            (const wchar_t *)&stru_18031EC38,
            &GUID_e0ba3bf5_25ef_459f_9ee0_855fd3666692,
            &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
            &v17);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        1681LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_6:
      if ( v4 >= 0 )
        RoUninitialize(v6, v5, v7);
      goto LABEL_14;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**(_QWORD **)&v17.Data1 + 32LL))(
           *(_QWORD *)&v17.Data1,
           a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    RoUninitialize(v12, v11, v13);
  }
  if ( v8 >= 0 )
  {
    v17.Data1 = 0;
    *(_DWORD *)&v17.Data2 = 4;
    v18[0] = &v17;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_4db47bc4c69a1c49130deff8029c98d1_>(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      v18);
  }
LABEL_14:
  if ( v17.Data4[1] )
  {
    v17.Data4[1] = 0;
    *(_DWORD *)&v17.Data2 = 0;
    v17.Data1 = 4;
    v18[0] = &v17;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_4db47bc4c69a1c49130deff8029c98d1_>(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      v18);
  }
  return (unsigned int)v8;
}
