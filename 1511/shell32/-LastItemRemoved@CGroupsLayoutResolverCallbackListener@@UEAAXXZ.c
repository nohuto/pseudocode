/*
 * XREFs of ?LastItemRemoved@CGroupsLayoutResolverCallbackListener@@UEAAXXZ @ 0x1805C8EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGroupsLayoutResolverCallbackListener::LastItemRemoved(CGroupsLayoutResolverCallbackListener *this)
{
  CGroupsLayoutResolverCallbackListener::_NotifyGroupEmptied((CGroupsLayoutResolverCallbackListener *)((char *)this - 8));
}
