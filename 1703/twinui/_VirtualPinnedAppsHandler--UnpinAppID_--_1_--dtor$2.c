/*
 * XREFs of _VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor$2 @ 0x180488871
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor_2(__int64 a1, ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(a2 + 4);
}
