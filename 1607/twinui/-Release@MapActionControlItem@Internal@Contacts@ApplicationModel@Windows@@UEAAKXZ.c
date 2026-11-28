/*
 * XREFs of ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x180339380
 * Callers:
 *     ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x1801E0800 (-Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAKXZ @ 0x1801E0810 (-Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAKXZ.c)
 *     ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAKXZ @ 0x1801E0820 (-Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAKXZ.c)
 *     ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHA@EAAKXZ @ 0x1801E0830 (-Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHA@EAAKXZ.c)
 *     ?Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHI@EAAKXZ @ 0x1801E0840 (-Release@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::Release(
        __int64 this,
        volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
