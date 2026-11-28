/*
 * XREFs of _CVirtualDesktopManager::PlaceOrphanedViewsInternal_::_1_::dtor$3 @ 0x18013E7E4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopManager::PlaceOrphanedViewsInternal_::_1_::dtor_3(
        __int64 a1,
        std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *a2)
{
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator(a2 + 5);
}
