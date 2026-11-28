/*
 * XREFs of ??1PinListGetSettingsCollection@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200ED8
 * Callers:
 *     _SystemSettings::DataModel::CPinList::GetSettingsCollection_::_1_::dtor$0 @ 0x180207BBF (_SystemSettings--DataModel--CPinList--GetSettingsCollection_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020468C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::PinListGetSettingsCollection::~PinListGetSettingsCollection(
        SignInOptionsPageTelemetry::PinListGetSettingsCollection *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinListGetSettingsCollection::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
