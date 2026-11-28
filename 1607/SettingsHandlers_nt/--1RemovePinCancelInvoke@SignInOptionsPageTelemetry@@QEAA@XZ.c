/*
 * XREFs of ??1RemovePinCancelInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180201064
 * Callers:
 *     _SystemSettings::DataModel::CCancelRemovePin::Invoke_::_1_::dtor$0 @ 0x1802097E5 (_SystemSettings--DataModel--CCancelRemovePin--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::RemovePinCancelInvoke::~RemovePinCancelInvoke(
        SignInOptionsPageTelemetry::RemovePinCancelInvoke *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::RemovePinCancelInvoke::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
