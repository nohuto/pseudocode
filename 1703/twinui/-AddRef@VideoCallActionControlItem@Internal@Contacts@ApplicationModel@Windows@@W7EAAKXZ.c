/*
 * XREFs of ?AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x18012DD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef((Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *)(a1 - 8));
}
