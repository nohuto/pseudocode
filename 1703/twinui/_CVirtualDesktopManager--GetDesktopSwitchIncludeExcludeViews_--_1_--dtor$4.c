/*
 * XREFs of _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$4 @ 0x1804811B8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor_4(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(a2 + 4);
}
