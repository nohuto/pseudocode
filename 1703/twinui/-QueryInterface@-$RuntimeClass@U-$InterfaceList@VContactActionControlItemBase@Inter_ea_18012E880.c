/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::QueryInterface(
           (Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *)(a1 - 112),
           a2,
           a3);
}
