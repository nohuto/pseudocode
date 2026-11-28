/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@678@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x180102BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs>::AddRef(
        __int64 a1)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef((Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 32));
}
