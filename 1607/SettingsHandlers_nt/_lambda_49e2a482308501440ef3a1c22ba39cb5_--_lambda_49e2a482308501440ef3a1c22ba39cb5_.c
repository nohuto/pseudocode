/*
 * XREFs of _lambda_49e2a482308501440ef3a1c22ba39cb5_::_lambda_49e2a482308501440ef3a1c22ba39cb5_ @ 0x1801FD890
 * Callers:
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_49e2a482308501440ef3a1c22ba39cb5_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_49e2a482308501440ef3a1c22ba39cb5_@@_N@Z @ 0x1801FB108 (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_49e2a482308501440ef3a1c22ba39cb5_@@@@YAJP.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@$01@Details@WRL@Microsoft@@AEAV_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@@Z @ 0x1801FB334 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@.c)
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_8f8e02938c7bfd602f428acdb1440bb5_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_8f8e02938c7bfd602f428acdb1440bb5_@@@Z @ 0x1801FD5E8 (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@Sys_ea_1801FD5E8.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801FF6B0 (--0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 */

__int64 *__fastcall lambda_49e2a482308501440ef3a1c22ba39cb5_::_lambda_49e2a482308501440ef3a1c22ba39cb5_(
        __int64 *a1,
        const struct UserPageTelemetry::ConnectMSAccountInvoke *a2)
{
  UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)a1, a2);
  a1[39] = *((_QWORD *)a2 + 39);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 39);
  return a1;
}
