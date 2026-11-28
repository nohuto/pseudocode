/*
 * XREFs of ??1InvokeMSAPinReset@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200E28
 * Callers:
 *     ?InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020BEA8 (-InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::InvokeMSAPinReset_::_1_::dtor$0 @ 0x18020BF63 (_SystemSettings--DataModel--InvokeMSAPinReset_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::InvokeMSAPinReset::~InvokeMSAPinReset(
        SignInOptionsPageTelemetry::InvokeMSAPinReset *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::InvokeMSAPinReset::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
