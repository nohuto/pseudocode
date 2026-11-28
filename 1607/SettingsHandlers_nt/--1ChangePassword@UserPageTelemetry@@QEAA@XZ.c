/*
 * XREFs of ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x180200C54
 * Callers:
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_a4b9347b56af217950e96585a2c0e417_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@01@V_lambda_a4b9347b56af217950e96585a2c0e417_@@@Z @ 0x1801FAFD8 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@_ea_1801FAFD8.c)
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_cbdaf0f54ede3fa09b60365c797ffb29_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_cbdaf0f54ede3fa09b60365c797ffb29_@@_N@Z @ 0x1801FB21C (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_cbdaf0f54ede3fa09b60365c797ffb29_@@@@YAJP.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_a4b9347b56af217950e96585a2c0e417_@@$01@Details@WRL@Microsoft@@AEAV_lambda_a4b9347b56af217950e96585a2c0e417_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_a4b9347b56af217950e96585a2c0e417_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_a4b9347b56af217950e96585a2c0e417_@@@Z @ 0x1801FB3D0 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@Syst_ea_1801FB3D0.c)
 *     _lambda_cbdaf0f54ede3fa09b60365c797ffb29_::__lambda_cbdaf0f54ede3fa09b60365c797ffb29_ @ 0x1801FF718 (_lambda_cbdaf0f54ede3fa09b60365c797ffb29_--__lambda_cbdaf0f54ede3fa09b60365c797ffb29_.c)
 *     _lambda_cbdaf0f54ede3fa09b60365c797ffb29_::operator() @ 0x1802018E4 (_lambda_cbdaf0f54ede3fa09b60365c797ffb29_--operator().c)
 *     __lambda_cbdaf0f54ede3fa09b60365c797ffb29_::operator()_::_1_::dtor$0 @ 0x1802019EA (__lambda_cbdaf0f54ede3fa09b60365c797ffb29_--operator()_--_1_--dtor$0.c)
 *     ??_E?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_a4b9347b56af217950e96585a2c0e417_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180201AD0 (--_E-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Wi_ea_180201AD0.c)
 *     ?Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209BD0 (-Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CChangePassword::Invoke_::_1_::dtor$0 @ 0x18020A052 (_SystemSettings--DataModel--CChangePassword--Invoke_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CChangePassword::Invoke_::_1_::dtor$8 @ 0x18020A0B2 (_SystemSettings--DataModel--CChangePassword--Invoke_--_1_--dtor$8.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020486C (-Destroy@-$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 */

void __fastcall UserPageTelemetry::ChangePassword::~ChangePassword(UserPageTelemetry::ChangePassword *this)
{
  *(_QWORD *)this = &UserPageTelemetry::ChangePassword::`vftable';
  wil::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
