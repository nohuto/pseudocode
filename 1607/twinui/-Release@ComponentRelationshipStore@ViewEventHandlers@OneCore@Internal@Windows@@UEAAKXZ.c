/*
 * XREFs of ?Release@ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@UEAAKXZ @ 0x1800D2BB0
 * Callers:
 *     ?Release@ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@W7EAAKXZ @ 0x1801ED6C0 (-Release@ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@WBA@EAAKXZ @ 0x1801ED6D0 (-Release@ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore::Release(
        Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
