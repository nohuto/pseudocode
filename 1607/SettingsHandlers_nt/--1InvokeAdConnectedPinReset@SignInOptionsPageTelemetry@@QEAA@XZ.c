/*
 * XREFs of ??1InvokeAdConnectedPinReset@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200DD0
 * Callers:
 *     ?InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020B86C (-InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::InvokeAdConnectedPinReset_::_1_::dtor$0 @ 0x18020BB1A (_SystemSettings--DataModel--InvokeAdConnectedPinReset_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::InvokeAdConnectedPinReset::~InvokeAdConnectedPinReset(
        SignInOptionsPageTelemetry::InvokeAdConnectedPinReset *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::InvokeAdConnectedPinReset::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
