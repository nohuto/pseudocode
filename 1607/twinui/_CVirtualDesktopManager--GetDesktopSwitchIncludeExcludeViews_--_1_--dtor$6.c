/*
 * XREFs of _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$6 @ 0x18054E080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor_6(
        __int64 a1,
        __int64 a2)
{
  return ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(a2 + 96);
}
