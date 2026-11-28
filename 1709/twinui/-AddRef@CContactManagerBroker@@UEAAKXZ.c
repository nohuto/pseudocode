/*
 * XREFs of ?AddRef@CContactManagerBroker@@UEAAKXZ @ 0x1802108B0
 * Callers:
 *     ?AddRef@CContactManagerBroker@@W7EAAKXZ @ 0x180102290 (-AddRef@CContactManagerBroker@@W7EAAKXZ.c)
 *     ?AddRef@CContactManagerBroker@@WBA@EAAKXZ @ 0x1801022A0 (-AddRef@CContactManagerBroker@@WBA@EAAKXZ.c)
 *     ?AddRef@CContactManagerBroker@@WBI@EAAKXZ @ 0x1801022B0 (-AddRef@CContactManagerBroker@@WBI@EAAKXZ.c)
 *     ?AddRef@CContactManagerBroker@@WCA@EAAKXZ @ 0x1801022C0 (-AddRef@CContactManagerBroker@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactManagerBroker::AddRef(CContactManagerBroker *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(this);
}
