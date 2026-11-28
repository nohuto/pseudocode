/*
 * XREFs of ??0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801FF688
 * Callers:
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_cbdaf0f54ede3fa09b60365c797ffb29_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_cbdaf0f54ede3fa09b60365c797ffb29_@@_N@Z @ 0x1801FB21C (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_cbdaf0f54ede3fa09b60365c797ffb29_@@@@YAJP.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_a4b9347b56af217950e96585a2c0e417_@@$01@Details@WRL@Microsoft@@AEAV_lambda_a4b9347b56af217950e96585a2c0e417_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_a4b9347b56af217950e96585a2c0e417_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_a4b9347b56af217950e96585a2c0e417_@@@Z @ 0x1801FB3D0 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@Syst_ea_1801FB3D0.c)
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_636e303e1299a29bbb6ee403e940ea7d_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_636e303e1299a29bbb6ee403e940ea7d_@@@Z @ 0x1801FD54C (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@.c)
 *     _lambda_cbdaf0f54ede3fa09b60365c797ffb29_::operator() @ 0x1802018E4 (_lambda_cbdaf0f54ede3fa09b60365c797ffb29_--operator().c)
 *     ?Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209BD0 (-Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Split@ChangePassword@UserPageTelemetry@@QEAA?AV12@XZ @ 0x18020DC38 (-Split@ChangePassword@UserPageTelemetry@@QEAA-AV12@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1801FDB70 (--0-$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

UserPageTelemetry::ChangePassword *__fastcall UserPageTelemetry::ChangePassword::ChangePassword(
        UserPageTelemetry::ChangePassword *this,
        const struct UserPageTelemetry::ChangePassword *a2)
{
  wil::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)a2);
  *(_QWORD *)this = &UserPageTelemetry::ChangePassword::`vftable';
  return this;
}
