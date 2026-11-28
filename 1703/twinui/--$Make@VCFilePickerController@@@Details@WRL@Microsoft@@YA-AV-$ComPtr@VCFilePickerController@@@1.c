/*
 * XREFs of ??$Make@VCFilePickerController@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerController@@@12@XZ @ 0x1803AB8C8
 * Callers:
 *     ?CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AD218 (-CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CFilePickerController@@QEAA@XZ @ 0x1803AC24C (--0CFilePickerController@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<CFilePickerController> *__fastcall Microsoft::WRL::Details::Make<CFilePickerController>(
        Microsoft::WRL::ComPtr<CFilePickerController> *result)
{
  CFilePickerController *v2; // rax
  CFilePickerController *v3; // rax
  CFilePickerController *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (CFilePickerController *)operator new(0x4A8uLL, &std::nothrow);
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
