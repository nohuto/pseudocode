/*
 * XREFs of ?GetDefaultAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z @ 0x1803795D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x1803698E4 (-GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 */

__int64 __fastcall CFilePickerController::GetDefaultAppHostingViewSize(
        CFilePickerController *this,
        tagSIZE *physicalSize)
{
  CPickerController::GetDefaultAppSize(
    &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CPickerController>,
    physicalSize);
  return 0LL;
}
