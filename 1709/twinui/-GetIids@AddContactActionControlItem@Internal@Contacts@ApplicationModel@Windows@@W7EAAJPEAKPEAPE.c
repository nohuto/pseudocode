/*
 * XREFs of ?GetIids@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180102E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::GetIids(
           (Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *)(a1 - 8),
           a2,
           a3);
}
