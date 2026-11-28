/*
 * XREFs of ??1DelayLockListInitPossibleValues@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x18021EA04
 * Callers:
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x180221D40 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::DataModel::CDelayLockList::_InitPossibleValues_::_1_::dtor$0 @ 0x1802221D6 (_SystemSettings--DataModel--CDelayLockList--_InitPossibleValues_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListInitPossibleValues::~DelayLockListInitPossibleValues(
        SignInOptionsPageTelemetry::DelayLockListInitPossibleValues *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListInitPossibleValues::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
