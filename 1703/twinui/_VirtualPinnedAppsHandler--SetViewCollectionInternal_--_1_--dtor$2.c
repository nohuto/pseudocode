/*
 * XREFs of _VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor$2 @ 0x18013B8A1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor_2(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(a2 + 6);
}
