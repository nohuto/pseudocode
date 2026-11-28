/*
 * XREFs of ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x180200530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800BD298 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801A8FD8 (--0-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801FFA30 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___ @ 0x1801FFC78 (Windows--Internal--ComTaskPool--QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___.c)
 *     ??$SetStoragePolicy@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x1801FFD74 (--$SetStoragePolicy@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180200084 (--0-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP_ea_180200084.c)
 *     ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ @ 0x180200204 (--1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z @ 0x180200B58 (-StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z.c)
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
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h]
  HSTRING_HEADER v11; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+70h] [rbp-98h]
  HSTRING_HEADER v13; // [rsp+78h] [rbp-90h] BYREF
  __int64 v14; // [rsp+90h] [rbp-78h]
  _QWORD v15[40]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v16; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v17; // [rsp+1E0h] [rbp+D8h] BYREF
  __int64 v18; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v19; // [rsp+1F0h] [rbp+E8h] BYREF
  _QWORD v20[40]; // [rsp+1F8h] [rbp+F0h] BYREF

  LODWORD(v16) = 0;
  if ( CompareStringOrdinal(a3, -1, L"command:DeleteWinOld_Yes", -1, 0) == 2 )
  {
    wil::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v20,
      (__int64)"WinOldLowStorageCleanup");
    v20[0] = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::StartActivity(
      (Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v20,
      a3);
    wil::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v15,
      (__int64)v20);
    v15[0] = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
    Windows::Internal::ComTaskPool::QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___();
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v15);
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v20);
  }
  else if ( CompareStringOrdinal(a3, -1, L"command:StoragePolicies_Enable", -1, 0) == 2 )
  {
    LODWORD(v16) = SetStoragePolicySettings(0LL, 0LL, 1LL);
    Shell32LoggingTelemetry::SetStoragePolicy<long &>((__int64)&v16);
  }
  else if ( CompareStringOrdinal(a3, -1, L"command:LaunchStorageSettings", -1, 0) == 2 )
  {
    v17 = 0LL;
    v19 = 0LL;
    v16 = 0LL;
    v18 = 0LL;
    v10 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                v10,
                &v19) >= 0 )
    {
      v5 = v19;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      v12 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v11, L"ms-settings:storagesense", 0x19u, 0x18u);
      if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, v12, &v16) >= 0 )
      {
        v14 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v13, L"Windows.System.Launcher", 0x18u, 0x17u);
        v6 = v14;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
        if ( (int)RoGetActivationFactory(v6, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v17) >= 0 )
        {
          v7 = v17;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
          (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, v16, &v18);
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  }
  return 0LL;
}
