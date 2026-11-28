/*
 * XREFs of ?GetIids@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012DE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::GetIids(
           (Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *)(a1 - 24),
           a2,
           a3);
}
