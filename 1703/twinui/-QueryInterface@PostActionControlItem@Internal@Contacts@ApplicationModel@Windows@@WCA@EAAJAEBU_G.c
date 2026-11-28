/*
 * XREFs of ?QueryInterface@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::PostActionControlItem::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::QueryInterface(
           (Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *)(a1 - 32),
           a2,
           a3);
}
