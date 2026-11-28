/*
 * XREFs of ?GetMinAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z @ 0x18037A410
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x18036A124 (-GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 */

__int64 __fastcall CFilePickerController::GetMinAppHostingViewSize(CFilePickerController *this, tagSIZE *physicalSize)
{
  CPickerController::GetMinAppSize(
    &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CPickerController>,
    physicalSize);
  return 0LL;
}
