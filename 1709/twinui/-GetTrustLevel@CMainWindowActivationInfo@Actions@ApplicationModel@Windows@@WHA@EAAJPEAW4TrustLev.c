/*
 * XREFs of ?GetTrustLevel@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x1800FEC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::GetTrustLevel(
        __int64 a1,
        TrustLevel *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((CProximityShareOperation *)(a1 - 112), a2);
}
