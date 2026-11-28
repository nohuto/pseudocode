/*
 * XREFs of ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_8f8e02938c7bfd602f428acdb1440bb5_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_8f8e02938c7bfd602f428acdb1440bb5_@@@Z @ 0x1801FD5E8
 * Callers:
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_49e2a482308501440ef3a1c22ba39cb5_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_49e2a482308501440ef3a1c22ba39cb5_@@_N@Z @ 0x1801FB108 (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_49e2a482308501440ef3a1c22ba39cb5_@@@@YAJP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@01@V_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@@Z @ 0x1801FAF80 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@W.c)
 *     _lambda_49e2a482308501440ef3a1c22ba39cb5_::_lambda_49e2a482308501440ef3a1c22ba39cb5_ @ 0x1801FD890 (_lambda_49e2a482308501440ef3a1c22ba39cb5_--_lambda_49e2a482308501440ef3a1c22ba39cb5_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Windows::Foundation::IAsyncOperation<Windows::System::LaunchUriResult *>,_lambda_8f8e02938c7bfd602f428acdb1440bb5_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  _BYTE v6[336]; // [rsp+28h] [rbp-150h] BYREF
  __int64 v7; // [rsp+188h] [rbp+10h] BYREF

  lambda_49e2a482308501440ef3a1c22ba39cb5_::_lambda_49e2a482308501440ef3a1c22ba39cb5_(v6, a2);
  Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_15b958d998e8fda12e92a8a12a3d4faf_>(
    &v7,
    (UserPageTelemetry::ConnectMSAccountInvoke *)v6);
  v3 = v7;
  if ( v7 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v7);
  else
    v4 = -2147024882;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}
