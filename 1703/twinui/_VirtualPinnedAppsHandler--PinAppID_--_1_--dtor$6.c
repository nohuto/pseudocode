/*
 * XREFs of _VirtualPinnedAppsHandler::PinAppID_::_1_::dtor$6 @ 0x180486876
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualPinnedAppsHandler::PinAppID_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)(a2 + 136));
}
