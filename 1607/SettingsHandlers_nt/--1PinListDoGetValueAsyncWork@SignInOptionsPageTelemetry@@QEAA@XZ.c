/*
 * XREFs of ??1PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200EAC
 * Callers:
 *     _SystemSettings::DataModel::CPinList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1802052CE (_SystemSettings--DataModel--CPinList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::~PinListDoGetValueAsyncWork(
        SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
