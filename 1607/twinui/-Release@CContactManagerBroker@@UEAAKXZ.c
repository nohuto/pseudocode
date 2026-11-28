/*
 * XREFs of ?Release@CContactManagerBroker@@UEAAKXZ @ 0x1802D3780
 * Callers:
 *     ?Release@CContactManagerBroker@@W7EAAKXZ @ 0x1801DDAB0 (-Release@CContactManagerBroker@@W7EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WBA@EAAKXZ @ 0x1801DDAC0 (-Release@CBrokeredLauncher@@WBA@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WBI@EAAKXZ @ 0x1801DDAD0 (-Release@CBrokeredLauncher@@WBI@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WCA@EAAKXZ @ 0x1801DDAE0 (-Release@CBrokeredLauncher@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactManagerBroker::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
