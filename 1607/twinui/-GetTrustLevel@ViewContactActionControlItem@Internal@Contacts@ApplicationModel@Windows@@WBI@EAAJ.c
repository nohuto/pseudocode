/*
 * XREFs of ?GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1801E0170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::GetTrustLevel(
        __int64 a1,
        int *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((AccessibleElementBase *)(a1 - 24), a2);
}
