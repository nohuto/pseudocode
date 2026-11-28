/*
 * XREFs of ?Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAKXZ @ 0x1801E0870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::ApplicationModel::Contacts::Internal::PostActionControlItem::Release(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::Release((Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem *)(a1 - 24));
}
