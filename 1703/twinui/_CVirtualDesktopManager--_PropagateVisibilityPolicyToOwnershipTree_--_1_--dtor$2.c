/*
 * XREFs of _CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree_::_1_::dtor$2 @ 0x180483C1B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)(a2 + 56));
}
