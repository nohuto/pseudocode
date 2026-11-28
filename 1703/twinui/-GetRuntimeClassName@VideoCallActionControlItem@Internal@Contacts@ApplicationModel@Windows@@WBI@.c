/*
 * XREFs of ?GetRuntimeClassName@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::GetRuntimeClassName(
        __int64 a1,
        HSTRING__ **a2)
{
  return Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::GetRuntimeClassName(
           (Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *)(a1 - 24),
           a2);
}
