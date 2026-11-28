/*
 * XREFs of ??$Make@VCFilePickerController@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerController@@@12@XZ @ 0x180376118
 * Callers:
 *     ?CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180377AF8 (-CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CFilePickerController@@QEAA@XZ @ 0x180376AF8 (--0CFilePickerController@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<CFilePickerController> *__fastcall Microsoft::WRL::Details::Make<CFilePickerController,>(
        Microsoft::WRL::ComPtr<CFilePickerController> *result)
{
  CFilePickerController *v2; // rax
  CFilePickerController *v3; // rax
  CFilePickerController *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (CFilePickerController *)operator new(0x4D0uLL, &std::nothrow);
  if ( v2 )
  {
    CFilePickerController::CFilePickerController(v2);
    v4 = v3;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
