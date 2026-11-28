/*
 * XREFs of ?AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ @ 0x180102BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::AddRef((Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *)(a1 - 40));
}
