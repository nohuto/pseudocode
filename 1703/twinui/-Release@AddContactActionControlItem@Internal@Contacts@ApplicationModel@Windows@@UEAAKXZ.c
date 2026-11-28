/*
 * XREFs of ?Release@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x18023C5A0
 * Callers:
 *     ?Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x18012E9E0 (-Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAKXZ @ 0x18012E9F0 (-Release@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAKXZ.c)
 *     ?Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAKXZ @ 0x18012EA50 (-Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAKXZ.c)
 *     ?Release@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHA@EAAKXZ @ 0x18012EA60 (-Release@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::Release(
        Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(this);
}
