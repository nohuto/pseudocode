/*
 * XREFs of _DDAScreenCapture::GetScreenCaptureAsWicBitmapSource_::_1_::dtor$8 @ 0x180372288
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DDAScreenCapture::GetScreenCaptureAsWicBitmapSource_::_1_::dtor_8(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 10);
}
