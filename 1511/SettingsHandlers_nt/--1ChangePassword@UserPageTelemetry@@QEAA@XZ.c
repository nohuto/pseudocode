/*
 * XREFs of ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x1801D5048
 * Callers:
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_db757a1295c9018977e30fb33fe462eb_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@01@V_lambda_db757a1295c9018977e30fb33fe462eb_@@@Z @ 0x1801D0258 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@_ea_1801D0258.c)
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_a2a358ee27f310bbfdc762cd7a565141_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_a2a358ee27f310bbfdc762cd7a565141_@@_N@Z @ 0x1801D04CC (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_a2a358ee27f310bbfdc762cd7a565141_@@@@YAJP.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_db757a1295c9018977e30fb33fe462eb_@@$01@Details@WRL@Microsoft@@AEAV_lambda_db757a1295c9018977e30fb33fe462eb_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_db757a1295c9018977e30fb33fe462eb_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_db757a1295c9018977e30fb33fe462eb_@@@Z @ 0x1801D0688 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@Syst_ea_1801D0688.c)
 *     _lambda_a2a358ee27f310bbfdc762cd7a565141_::__lambda_a2a358ee27f310bbfdc762cd7a565141_ @ 0x1801D4110 (_lambda_a2a358ee27f310bbfdc762cd7a565141_--__lambda_a2a358ee27f310bbfdc762cd7a565141_.c)
 *     _lambda_a2a358ee27f310bbfdc762cd7a565141_::operator() @ 0x1801D5D44 (_lambda_a2a358ee27f310bbfdc762cd7a565141_--operator().c)
 *     __lambda_a2a358ee27f310bbfdc762cd7a565141_::operator()_::_1_::dtor$0 @ 0x1801D5E4C (__lambda_a2a358ee27f310bbfdc762cd7a565141_--operator()_--_1_--dtor$0.c)
 *     ??_G?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_db757a1295c9018977e30fb33fe462eb_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801D5FF0 (--_G-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Found.c)
 *     ?Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DDE90 (-Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CChangePassword::Invoke_::_1_::dtor$0 @ 0x1801DE04A (_SystemSettings--DataModel--CChangePassword--Invoke_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CChangePassword::Invoke_::_1_::dtor$1 @ 0x1801DE056 (_SystemSettings--DataModel--CChangePassword--Invoke_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall UserPageTelemetry::ChangePassword::~ChangePassword(UserPageTelemetry::ChangePassword *this)
{
  *(_QWORD *)this = &UserPageTelemetry::ChangePassword::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
