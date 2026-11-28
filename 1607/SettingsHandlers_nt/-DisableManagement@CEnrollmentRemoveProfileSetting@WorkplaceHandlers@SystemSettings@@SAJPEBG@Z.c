/*
 * XREFs of ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x1801AC3CC
 * Callers:
 *     ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801AF6D0 (-s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18003FB10 (_alloca_probe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18007FAD8 (-IsPPIEdition@@YA_NXZ.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18009256C (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180129600 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ??$ScopeExit@V_lambda_6cd1bc106074c2e48381dc511ad6ade4_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_6cd1bc106074c2e48381dc511ad6ade4_@@@details@0@$$QEAV_lambda_6cd1bc106074c2e48381dc511ad6ade4_@@@Z @ 0x1801AA338 (--$ScopeExit@V_lambda_6cd1bc106074c2e48381dc511ad6ade4_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_6cd1b.c)
 *     ??$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_6640fc61c1b66f34ece762adb396642f_@@@Z @ 0x1801BFD1C (--$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@-$CSingletonHelper@UPenGestureActionChan.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement(
        const unsigned __int16 *a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // edi
  SystemSettings::DataModel *ForegroundWindow; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  struct _GUID v15; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[2048]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1068h] [rbp+F68h]

  v16[1] = -2LL;
  *(_DWORD *)&v15.Data2 = 1;
  v15.Data1 = 4;
  v16[0] = &v15;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::_Notify<_lambda_6640fc61c1b66f34ece762adb396642f_>(
    &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    v16);
  wil::ScopeExit<_lambda_6cd1bc106074c2e48381dc511ad6ade4_>((__int64)v15.Data4);
  if ( IsPPIEdition() )
  {
    v13 = StringCchPrintfW(Buffer, 2048LL, L"CorpDeviceDisable %s", a1);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x682,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_14;
    }
    v7 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
           0LL,
           (const WCHAR *)Buffer);
  }
  else
  {
    v2 = RoInitialize(1LL);
    v3 = v2;
    LODWORD(v16[0]) = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x675,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v2);
      v7 = v3;
      goto LABEL_6;
    }
    *(_QWORD *)&v15.Data1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    v9 = SystemSettings::DataModel::ExecuteAdminComObject(
           ForegroundWindow,
           (const WCHAR *)&stru_1803AF008,
           &GUID_e0ba3bf5_25ef_459f_9ee0_855fd3666692,
           &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
           &v15);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x678,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
LABEL_6:
      if ( v3 >= 0 )
        RoUninitialize(v5, v4, v6);
      goto LABEL_14;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**(_QWORD **)&v15.Data1 + 32LL))(
           *(_QWORD *)&v15.Data1,
           a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    RoUninitialize(v11, v10, v12);
  }
  if ( v7 >= 0 )
  {
    v15.Data1 = 0;
    *(_DWORD *)&v15.Data2 = 4;
    v16[0] = &v15;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::_Notify<_lambda_6640fc61c1b66f34ece762adb396642f_>(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      v16);
  }
LABEL_14:
  if ( v15.Data4[1] )
  {
    v15.Data4[1] = 0;
    *(_DWORD *)&v15.Data2 = 0;
    v15.Data1 = 4;
    v16[0] = &v15;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::_Notify<_lambda_6640fc61c1b66f34ece762adb396642f_>(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      v16);
  }
  return (unsigned int)v7;
}
