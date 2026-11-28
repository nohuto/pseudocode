/*
 * XREFs of _VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor$3 @ 0x18013B8AD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor_3(
        __int64 a1,
        std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *a2)
{
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator(a2 + 4);
}
