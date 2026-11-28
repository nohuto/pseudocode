/*
 * XREFs of ?GetMinAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z @ 0x1803AFD70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x18039FCA4 (-GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 */

__int64 __fastcall CFilePickerController::GetMinAppHostingViewSize(CFilePickerController *this, tagSIZE *physicalSize)
{
  CPickerController::GetMinAppSize(
    &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil>,1,1>,
    physicalSize);
  return 0LL;
}
