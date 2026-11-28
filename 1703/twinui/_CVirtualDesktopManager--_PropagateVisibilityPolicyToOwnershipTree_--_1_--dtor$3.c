/*
 * XREFs of _CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree_::_1_::dtor$3 @ 0x180483C27
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree_::_1_::dtor_3(
        __int64 a1,
        std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *a2)
{
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator(a2 + 5);
}
