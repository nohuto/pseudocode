/*
 * XREFs of ??1InvokeSecondaryAADPinReset@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200E54
 * Callers:
 *     ?InvokeSecondaryAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020BF78 (-InvokeSecondaryAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::InvokeSecondaryAADPinReset_::_1_::dtor$0 @ 0x18020C086 (_SystemSettings--DataModel--InvokeSecondaryAADPinReset_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::InvokeSecondaryAADPinReset::~InvokeSecondaryAADPinReset(
        SignInOptionsPageTelemetry::InvokeSecondaryAADPinReset *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::InvokeSecondaryAADPinReset::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
