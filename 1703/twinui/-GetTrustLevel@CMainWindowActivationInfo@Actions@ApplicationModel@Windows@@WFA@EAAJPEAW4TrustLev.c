/*
 * XREFs of ?GetTrustLevel@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAJPEAW4TrustLevel@@@Z @ 0x18012A0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::GetTrustLevel(
        __int64 a1,
        TrustLevel *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((CProximityShareOperation *)(a1 - 80), a2);
}
