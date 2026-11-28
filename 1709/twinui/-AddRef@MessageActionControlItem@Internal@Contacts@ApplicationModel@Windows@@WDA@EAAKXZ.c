/*
 * XREFs of ?AddRef@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x180102B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::AddRef((Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *)(a1 - 48));
}
