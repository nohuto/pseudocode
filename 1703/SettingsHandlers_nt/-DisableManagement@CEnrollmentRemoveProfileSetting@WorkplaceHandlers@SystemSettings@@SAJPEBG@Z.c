/*
 * XREFs of ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x1801A766C
 * Callers:
 *     ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801AA800 (-s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXP.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800405A0 (_alloca_probe.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x180082D00 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18008A568 (-IsPPIEdition@@YA_NXZ.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180110BBC (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::PenSettings::PenGestureActionChangedEventArgs_::_Notify__lambda_6640fc61c1b66f34ece762adb396642f___ @ 0x1801ABCCC (SystemSettings--DataModel--CSingletonHelper_SystemSettings--PenSettings--PenGestureActionChanged.c)
 *     wil::ScopeExit__lambda_08ea408a5a08c8dfcc2db6d7f16df8c4___ @ 0x1801ACA88 (wil--ScopeExit__lambda_08ea408a5a08c8dfcc2db6d7f16df8c4___.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement(
        const unsigned __int16 *a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rcx
  int v5; // edi
  SystemSettings::DataModel *ForegroundWindow; // rax
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  struct _GUID v11; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[2048]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1068h] [rbp+F68h]

  v12[1] = -2LL;
  *(_DWORD *)&v11.Data2 = 1;
  v11.Data1 = 4;
  v12[0] = &v11;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::PenSettings::PenGestureActionChangedEventArgs_::_Notify__lambda_6640fc61c1b66f34ece762adb396642f___(
    &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    v12);
  wil::ScopeExit__lambda_08ea408a5a08c8dfcc2db6d7f16df8c4___(v11.Data4);
  if ( IsPPIEdition() )
  {
    v9 = StringCchPrintfW(Buffer, 2048LL, L"CorpDeviceDisable %s", a1);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x682,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_14;
    }
    v5 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
           0LL,
           (__int64)Buffer);
  }
  else
  {
    v2 = RoInitialize(1LL);
    v3 = v2;
    LODWORD(v12[0]) = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x675,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v2);
      v5 = v3;
      goto LABEL_6;
    }
    *(_QWORD *)&v11.Data1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    v7 = SystemSettings::DataModel::ExecuteAdminComObject(
           ForegroundWindow,
           (const WCHAR *)&stru_1803693F0,
           &GUID_e0ba3bf5_25ef_459f_9ee0_855fd3666692,
           &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
           &v11);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x678,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
LABEL_6:
      if ( v3 >= 0 )
        RoUninitialize(v4);
      goto LABEL_14;
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**(_QWORD **)&v11.Data1 + 32LL))(
           *(_QWORD *)&v11.Data1,
           a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    RoUninitialize(v8);
  }
  if ( v5 >= 0 )
  {
    v11.Data1 = 0;
    *(_DWORD *)&v11.Data2 = 4;
    v12[0] = &v11;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::PenSettings::PenGestureActionChangedEventArgs_::_Notify__lambda_6640fc61c1b66f34ece762adb396642f___(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      v12);
  }
LABEL_14:
  if ( v11.Data4[1] )
  {
    v11.Data4[1] = 0;
    *(_DWORD *)&v11.Data2 = 0;
    v11.Data1 = 4;
    v12[0] = &v11;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::PenSettings::PenGestureActionChangedEventArgs_::_Notify__lambda_6640fc61c1b66f34ece762adb396642f___(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      v12);
  }
  return (unsigned int)v5;
}
