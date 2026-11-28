/*
 * XREFs of ?CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180377AF8
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180369680 (-EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCFilePickerController@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerController@@@12@XZ @ 0x180376118 (--$Make@VCFilePickerController@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCFilePickerController@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController_CreateInstance(CFilePickerController *ppController, void **riid)
{
  CFilePickerController *ptr; // r9
  unsigned int v4; // ebx
  Microsoft::WRL::ComPtr<CFilePickerController> spController; // [rsp+40h] [rbp+8h] BYREF

  spController.ptr_ = ppController;
  *riid = 0LL;
  Microsoft::WRL::Details::Make<CFilePickerController,>(&spController);
  ptr = spController.ptr_;
  v4 = spController.ptr_ == 0LL ? 0x8007000E : 0;
  if ( spController.ptr_ )
  {
    v4 = spController.ptr_->QueryInterface(spController.ptr_, &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67, riid);
    ptr = spController.ptr_;
  }
  if ( ptr )
  {
    spController.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v4;
}
