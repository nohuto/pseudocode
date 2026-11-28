/*
 * XREFs of ?AddRef@CContactManagerBroker@@UEAAKXZ @ 0x18022D4B0
 * Callers:
 *     ?AddRef@CBrokeredLauncher@@W7EAAKXZ @ 0x18012B080 (-AddRef@CBrokeredLauncher@@W7EAAKXZ.c)
 *     ?AddRef@CContactManagerBroker@@WBA@EAAKXZ @ 0x18012B090 (-AddRef@CContactManagerBroker@@WBA@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WCA@EAAKXZ @ 0x18012B0A0 (-AddRef@CBrokeredLauncher@@WCA@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WCI@EAAKXZ @ 0x18012B0B0 (-AddRef@CBrokeredLauncher@@WCI@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WBI@EAAKXZ @ 0x18012D4E0 (-AddRef@CBrokeredLauncher@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactManagerBroker::AddRef(CContactManagerBroker *this)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Microsoft::WRL::FtmBase,0>::AddRef(this);
}
