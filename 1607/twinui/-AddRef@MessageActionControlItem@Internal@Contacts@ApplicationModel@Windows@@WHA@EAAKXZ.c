/*
 * XREFs of ?AddRef@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHA@EAAKXZ @ 0x1801DFBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef((Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 112));
}
