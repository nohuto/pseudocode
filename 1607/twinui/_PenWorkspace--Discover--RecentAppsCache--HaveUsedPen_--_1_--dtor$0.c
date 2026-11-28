/*
 * XREFs of _PenWorkspace::Discover::RecentAppsCache::HaveUsedPen_::_1_::dtor$0 @ 0x180456AED
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PenWorkspace::Discover::RecentAppsCache::HaveUsedPen_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(a2 + 40);
}
