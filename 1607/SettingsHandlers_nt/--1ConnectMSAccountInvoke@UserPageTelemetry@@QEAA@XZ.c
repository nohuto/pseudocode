/*
 * XREFs of ??1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ @ 0x180200D04
 * Callers:
 *     _lambda_49e2a482308501440ef3a1c22ba39cb5_::__lambda_49e2a482308501440ef3a1c22ba39cb5_ @ 0x1801FF6D8 (_lambda_49e2a482308501440ef3a1c22ba39cb5_--__lambda_49e2a482308501440ef3a1c22ba39cb5_.c)
 *     _lambda_49e2a482308501440ef3a1c22ba39cb5_::operator() @ 0x180201554 (_lambda_49e2a482308501440ef3a1c22ba39cb5_--operator().c)
 *     __lambda_49e2a482308501440ef3a1c22ba39cb5_::operator()_::_1_::dtor$0 @ 0x18020163D (__lambda_49e2a482308501440ef3a1c22ba39cb5_--operator()_--_1_--dtor$0.c)
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A490 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CConnectMSAccount::Invoke_::_1_::dtor$2 @ 0x18020A7A4 (_SystemSettings--DataModel--CConnectMSAccount--Invoke_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CConnectMSAccount::Invoke_::_1_::dtor$3 @ 0x18020A7B0 (_SystemSettings--DataModel--CConnectMSAccount--Invoke_--_1_--dtor$3.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4D64 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FFBE0 (--1-$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti_ea_1801FFBE0.c)
 *     ?Destroy@?$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020490C (-Destroy@-$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?reset@?$shared_object@V?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18021DB10 (-reset@-$shared_object@V-$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0Is_ea_18021DB10.c)
 */

void __fastcall UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke(
        UserPageTelemetry::ConnectMSAccountInvoke *this)
{
  *(_QWORD *)this = &UserPageTelemetry::ConnectMSAccountInvoke::`vftable';
  wil::ActivityBase<UserPageLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<UserPageLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<UserPageLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((UserPageTelemetry::ConnectMSAccountInvoke *)((char *)this + 8));
}
