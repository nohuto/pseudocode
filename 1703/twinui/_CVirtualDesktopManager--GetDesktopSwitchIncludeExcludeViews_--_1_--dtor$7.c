/*
 * XREFs of _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$7 @ 0x1804811DC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)(a2 + 152));
}
