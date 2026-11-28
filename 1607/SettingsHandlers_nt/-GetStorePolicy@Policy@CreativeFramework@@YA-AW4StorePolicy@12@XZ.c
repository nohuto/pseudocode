/*
 * XREFs of ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ @ 0x1802E0ABC
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802E0FAC (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180054328 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802DEF34 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$ActivateInstance@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802E0558 (--$ActivateInstance@V-$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@.c)
 *     ??$Start@$$V@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA?AV0123@XZ @ 0x1802E05F8 (--$Start@$$V@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA-AV0123@XZ.c)
 *     ??1?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802E071C (--1-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag.c)
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802E08D8 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflec.c)
 *     ?GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z @ 0x1802E09F0 (-GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z.c)
 *     ?Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z @ 0x1802E1804 (-Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 CreativeFramework::Policy::GetStorePolicy()
{
  unsigned int v0; // r8d
  int v1; // ebx
  int v2; // eax
  __int64 v3; // rsi
  HSTRING_HEADER *v4; // rdi
  HSTRING_HEADER *v5; // rbx
  int v6; // eax
  int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rdi
  int v10; // eax
  const unsigned __int16 *v11; // r8
  int v12; // ecx
  int MDMPolicyInt; // eax
  unsigned int v14; // ebx
  __int64 v16; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18[2]; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-98h]
  HSTRING_HEADER v21; // [rsp+78h] [rbp-90h] BYREF
  __int64 v22; // [rsp+90h] [rbp-78h]
  _QWORD v23[40]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v18[1] = -2LL;
  CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::Start<>((CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *)v23);
  v1 = 0;
  if ( !dword_180458A7C )
  {
    v18[0] = 0LL;
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Store.Preview.InstallControl.AppInstallManager",
      0x48u,
      0x47u);
    v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager>>(
           v20,
           v18);
    v1 = v2;
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x156,
        (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
        (const char *)(unsigned int)v2);
    v20 = 0LL;
    if ( v1 >= 0 )
    {
      v17 = 0LL;
      v3 = v18[0];
      v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const WCHAR **)off_18032B7C8);
      v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18032B7D0);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      v6 = (*(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64 *))(*(_QWORD *)v3 + 184LL))(
             v3,
             v5[1].Reserved.Reserved1,
             v4[1].Reserved.Reserved1,
             &v17);
      v1 = v6;
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x15A,
          (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
          (const char *)(unsigned int)v6);
      v20 = 0LL;
      v22 = 0LL;
      if ( v1 >= 0 )
      {
        LOBYTE(v16) = 0;
        v9 = v17;
        v1 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
               v17,
               v7,
               v8);
        if ( v1 >= 0 )
          v1 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, &v16);
        if ( v1 >= 0 )
        {
          v10 = dword_180458A7C;
          if ( (_BYTE)v16 )
            v10 = 1;
          dword_180458A7C = v10;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x15E,
            (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
            (const char *)(unsigned int)v1);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      if ( v1 >= 0 )
      {
        v12 = dword_180458A7C;
        if ( dword_180458A7C != 1 )
        {
          MDMPolicyInt = CreativeFramework::Policy::GetMDMPolicyInt(
                           (CreativeFramework::Policy *)L"ApplicationManagement",
                           L"RequirePrivateStoreOnly",
                           v11);
          v12 = dword_180458A7C;
          if ( MDMPolicyInt )
            v12 = 2;
        }
        if ( !v12 )
          v12 = 3;
        dword_180458A7C = v12;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  }
  CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::Stop(
    (CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *)v23,
    v1,
    v0);
  v14 = dword_180458A7C;
  v23[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v23);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v23);
  return v14;
}
