/*
 * XREFs of ?Release@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAKXZ @ 0x1801E07F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::Release(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::Release((Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem *)(a1 - 32));
}
