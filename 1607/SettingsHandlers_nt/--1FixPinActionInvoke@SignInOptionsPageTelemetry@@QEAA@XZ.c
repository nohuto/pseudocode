/*
 * XREFs of ??1FixPinActionInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200D4C
 * Callers:
 *     ?Invoke@CFixPinHyperlink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A7E0 (-Invoke@CFixPinHyperlink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CFixPinHyperlink::Invoke_::_1_::dtor$0 @ 0x18020A8D8 (_SystemSettings--DataModel--CFixPinHyperlink--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::FixPinActionInvoke::~FixPinActionInvoke(
        SignInOptionsPageTelemetry::FixPinActionInvoke *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::FixPinActionInvoke::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
