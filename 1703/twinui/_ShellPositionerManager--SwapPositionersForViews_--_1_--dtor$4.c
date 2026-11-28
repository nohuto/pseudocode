/*
 * XREFs of _ShellPositionerManager::SwapPositionersForViews_::_1_::dtor$4 @ 0x1804163BD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ShellPositionerManager::SwapPositionersForViews_::_1_::dtor_4(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(a2 + 4);
}
