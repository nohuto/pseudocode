/*
 * XREFs of ?AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x180102B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef((Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 48));
}
