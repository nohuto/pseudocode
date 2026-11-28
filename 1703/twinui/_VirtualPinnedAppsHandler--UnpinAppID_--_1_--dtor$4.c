/*
 * XREFs of _VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor$4 @ 0x180488889
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>((ObjectArrayAdapter<IVirtualDesktop> *)(a2 + 120));
}
