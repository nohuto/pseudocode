/*
 * XREFs of _SurfaceHubPositioner::_ReLayoutAllApps_::_1_::dtor$0 @ 0x1804184CE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SurfaceHubPositioner::_ReLayoutAllApps_::_1_::dtor_0(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(a2 + 3);
}
