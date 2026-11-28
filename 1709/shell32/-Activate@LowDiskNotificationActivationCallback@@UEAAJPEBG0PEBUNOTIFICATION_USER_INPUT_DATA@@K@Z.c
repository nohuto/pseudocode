/*
 * XREFs of ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x180201120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008B7FC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801EE450 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180200760 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___ @ 0x180200998 (Windows--Internal--ComTaskPool--QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___.c)
 *     ??$SetStoragePolicy@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x180200A08 (--$SetStoragePolicy@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180200D18 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP_ea_180200D18.c)
 *     ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ @ 0x180200E98 (--1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z @ 0x1802018B0 (-StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall LowDiskNotificationActivationCallback::Activate(
        LowDiskNotificationActivationCallback *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct NOTIFICATION_USER_INPUT_DATA *a4)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h]
  HSTRING_HEADER v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-98h]
  HSTRING_HEADER v23; // [rsp+78h] [rbp-90h] BYREF
  __int64 v24; // [rsp+90h] [rbp-78h]
  _QWORD v25[40]; // [rsp+98h] [rbp-70h] BYREF
  LPVOID ppv; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v27; // [rsp+1E0h] [rbp+D8h] BYREF
  __int64 v28; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v29; // [rsp+1F0h] [rbp+E8h] BYREF
  _OWORD v30[20]; // [rsp+1F8h] [rbp+F0h] BYREF

  if ( CompareStringOrdinal(a3, -1, L"command:DeleteWinOld_Yes", -1, 0) == 2 )
  {
    wil::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v30,
      (__int64)"WinOldLowStorageCleanup");
    *(_QWORD *)&v30[0] = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::StartActivity(
      (Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v30,
      a3);
    wil::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v25,
      (__int64)v30);
    v25[0] = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
    Windows::Internal::ComTaskPool::QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___();
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v25);
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v30);
  }
  else if ( CompareStringOrdinal(a3, -1, L"command:StoragePolicies_Enable", -1, 0) == 2 )
  {
    LODWORD(v27) = SetStoragePolicySettings(0LL, 0LL, 1LL);
    Shell32LoggingTelemetry::SetStoragePolicy<long &>((__int64)&v27);
  }
  else if ( CompareStringOrdinal(a3, -1, L"command:LaunchStorageSettings", -1, 0) == 2 )
  {
    v27 = 0LL;
    v29 = 0LL;
    ppv = 0LL;
    v28 = 0LL;
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                v20,
                &v29) >= 0 )
    {
      v5 = v29;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v22 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v21, L"ms-settings:storagesense", 0x19u, 0x18u);
      if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v5 + 48LL))(v5, v22, &ppv) >= 0 )
      {
        v24 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v23, L"Windows.System.Launcher", 0x18u, 0x17u);
        v6 = v24;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
        if ( (int)RoGetActivationFactory(v6, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v27) >= 0 )
        {
          v7 = v27;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
          (*(void (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, ppv, &v28);
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
  }
  else if ( CompareStringOrdinal(a3, -1, L"command:LaunchSystemStorage", -1, 0) == 2 )
  {
    ppv = 0LL;
    v8 = *(_OWORD *)L"tingsPageStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    LODWORD(v27) = 0;
    v30[0] = *(_OWORD *)L"page=SettingsPageStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v9 = *(_OWORD *)L"eStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v30[1] = v8;
    v10 = *(_OWORD *)L"SenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v30[2] = v9;
    v11 = *(_OWORD *)L"rageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v30[3] = v10;
    v12 = *(_OWORD *)L"view&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v30[4] = v11;
    v13 = *(_OWORD *)L"get=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v30[5] = v12;
    v30[6] = v13;
    v30[7] = *(_OWORD *)L"emSettings_StorageSense_SystemDrive&invoke=true";
    v14 = *(_OWORD *)L"geSense_SystemDrive&invoke=true";
    v30[8] = *(_OWORD *)L"gs_StorageSense_SystemDrive&invoke=true";
    v15 = *(_OWORD *)L"SystemDrive&invoke=true";
    v30[9] = v14;
    v16 = *(_OWORD *)L"ive&invoke=true";
    v30[10] = v15;
    v17 = *(_OWORD *)L"ke=true";
    v30[11] = v16;
    v30[12] = v17;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(
           &CLSID_ApplicationActivationManager,
           0LL,
           4u,
           &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
           &ppv) >= 0
      && CoAllowSetForegroundWindow((IUnknown *)ppv, 0LL) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, const WCHAR *, _OWORD *, _QWORD, __int64 *))(*(_QWORD *)ppv + 24LL))(
        ppv,
        L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
        v30,
        0LL,
        &v27);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  return 0LL;
}
