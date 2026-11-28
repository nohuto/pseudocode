/*
 * XREFs of _VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor$5 @ 0x180488895
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)(a2 + 88));
}
