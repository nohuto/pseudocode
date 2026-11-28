/*
 * XREFs of ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_636e303e1299a29bbb6ee403e940ea7d_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_636e303e1299a29bbb6ee403e940ea7d_@@@Z @ 0x1801FD54C
 * Callers:
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_cbdaf0f54ede3fa09b60365c797ffb29_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_cbdaf0f54ede3fa09b60365c797ffb29_@@_N@Z @ 0x1801FB21C (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_cbdaf0f54ede3fa09b60365c797ffb29_@@@@YAJP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_a4b9347b56af217950e96585a2c0e417_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@01@V_lambda_a4b9347b56af217950e96585a2c0e417_@@@Z @ 0x1801FAFD8 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@_ea_1801FAFD8.c)
 *     ??0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801FF688 (--0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Windows::Foundation::IAsyncOperation<Windows::System::LaunchUriResult *>,_lambda_636e303e1299a29bbb6ee403e940ea7d_>(
        __int64 a1,
        const struct UserPageTelemetry::ChangePassword *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  _BYTE v6[320]; // [rsp+28h] [rbp-140h] BYREF
  __int64 v7; // [rsp+178h] [rbp+10h] BYREF

  UserPageTelemetry::ChangePassword::ChangePassword((UserPageTelemetry::ChangePassword *)v6, a2);
  Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_a4b9347b56af217950e96585a2c0e417_>(
    &v7,
    (UserPageTelemetry::ChangePassword *)v6);
  v3 = v7;
  if ( v7 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v7);
  else
    v4 = -2147024882;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}
