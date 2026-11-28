/*
 * XREFs of _VirtualPinnedAppsHandler::PinAppID_::_1_::dtor$3 @ 0x180486852
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualPinnedAppsHandler::PinAppID_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>((ObjectArrayAdapter<IVirtualDesktop> *)(a2 + 72));
}
