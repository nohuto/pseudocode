/*
 * XREFs of _ScheduleThumbnailDownload_::_1_::dtor$2 @ 0x18037949C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ScheduleThumbnailDownload_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 15);
}
