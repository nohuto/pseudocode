/*
 * XREFs of _SurfaceHubPositioner::_SetDefaultLayout_::_1_::dtor$3 @ 0x1804189F2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SurfaceHubPositioner::_SetDefaultLayout_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 6);
}
