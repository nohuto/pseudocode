/*
 * XREFs of _SurfaceHubPositioner::_RepositionAppViewsOnWorkAreaChange_::_1_::dtor$2 @ 0x180418753
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SurfaceHubPositioner::_RepositionAppViewsOnWorkAreaChange_::_1_::dtor_2(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(a2 + 3);
}
