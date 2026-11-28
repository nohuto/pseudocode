/*
 * XREFs of ?AddRef@CContactManagerBroker@@UEAAKXZ @ 0x18032C6B0
 * Callers:
 *     ?AddRef@CBrokeredLauncher@@W7EAAKXZ @ 0x1801DD2A0 (-AddRef@CBrokeredLauncher@@W7EAAKXZ.c)
 *     ?AddRef@CContactManagerBroker@@WBA@EAAKXZ @ 0x1801DD2B0 (-AddRef@CContactManagerBroker@@WBA@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WBI@EAAKXZ @ 0x1801DD2C0 (-AddRef@CBrokeredLauncher@@WBI@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WCA@EAAKXZ @ 0x1801DD2D0 (-AddRef@CBrokeredLauncher@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactManagerBroker::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
