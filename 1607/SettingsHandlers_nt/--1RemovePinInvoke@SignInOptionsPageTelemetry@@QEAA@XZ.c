/*
 * XREFs of ??1RemovePinInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180201090
 * Callers:
 *     ?Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A2C0 (-Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CConfirmRemovePin::Invoke_::_1_::dtor$0 @ 0x18020A467 (_SystemSettings--DataModel--CConfirmRemovePin--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::RemovePinInvoke::~RemovePinInvoke(
        SignInOptionsPageTelemetry::RemovePinInvoke *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::RemovePinInvoke::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
