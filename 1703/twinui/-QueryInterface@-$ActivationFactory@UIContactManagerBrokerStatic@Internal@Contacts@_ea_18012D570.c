/*
 * XREFs of ?QueryInterface@?$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@VFtmBase@WRL@Microsoft@@$0A@@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012D570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Microsoft::WRL::FtmBase,0>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return CContactManagerBroker::QueryInterface((CContactManagerBroker *)(a1 - 24), a2, a3);
}
