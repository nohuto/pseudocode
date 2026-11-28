/*
 * XREFs of ??1SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@XZ @ 0x18039E700
 * Callers:
 *     _CPickerController::GetCachedView_::_1_::dtor$0 @ 0x18039F455 (_CPickerController--GetCachedView_--_1_--dtor$0.c)
 *     _CPickerController::InvalidateLocation_::_1_::dtor$0 @ 0x1803A0756 (_CPickerController--InvalidateLocation_--_1_--dtor$0.c)
 *     _CPickerController::SetCachedView_::_1_::dtor$0 @ 0x1803A18CE (_CPickerController--SetCachedView_--_1_--dtor$0.c)
 *     _CPickerController::SetCachedView_::_1_::dtor$1 @ 0x1803A18DA (_CPickerController--SetCachedView_--_1_--dtor$1.c)
 *     _CPickerController::v_GetCorrespondingShellView_::_1_::dtor$1 @ 0x1803A4DF6 (_CPickerController--v_GetCorrespondingShellView_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CPickerController::SHELL_VIEW_CACHE_ENTRY::~SHELL_VIEW_CACHE_ENTRY(
        CPickerController::SHELL_VIEW_CACHE_ENTRY *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->spsv);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this);
}
