/*
 * XREFs of ?AddRef@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHA@EAAKXZ @ 0x18012DD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef((Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *)(a1 - 112));
}
