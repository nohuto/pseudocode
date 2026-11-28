/*
 * XREFs of ?Release@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x180339390
 * Callers:
 *     ?Release@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAKXZ @ 0x1801E07F0 (-Release@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAKXZ.c)
 *     ?Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x1801E0850 (-Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHA@EAAKXZ @ 0x1801E0860 (-Release@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHA@EAAKXZ.c)
 *     ?Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAKXZ @ 0x1801E0870 (-Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::Release(
        __int64 this,
        volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
