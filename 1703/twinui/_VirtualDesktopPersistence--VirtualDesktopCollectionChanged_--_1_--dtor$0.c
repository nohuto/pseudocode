/*
 * XREFs of _VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor$0 @ 0x18047F608
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor_0(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(a2 + 4);
}
