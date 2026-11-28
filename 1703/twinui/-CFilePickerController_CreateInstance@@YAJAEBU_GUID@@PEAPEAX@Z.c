/*
 * XREFs of ?CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AD218
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x18039F200 (-EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCFilePickerController@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerController@@@12@XZ @ 0x1803AB8C8 (--$Make@VCFilePickerController@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCFilePickerController@@@1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController_CreateInstance(CFilePickerController *ppController, void **riid)
{
  CFilePickerController *ptr; // rcx
  unsigned int v4; // ebx
  Microsoft::WRL::ComPtr<CFilePickerController> spController; // [rsp+40h] [rbp+8h] BYREF

  spController.ptr_ = ppController;
  *riid = 0LL;
  Microsoft::WRL::Details::Make<CFilePickerController>(&spController);
  ptr = spController.ptr_;
  if ( spController.ptr_ )
  {
    v4 = spController.ptr_->QueryInterface(spController.ptr_, &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67, riid);
    ptr = spController.ptr_;
  }
  else
  {
    v4 = -2147024882;
  }
  if ( ptr )
  {
    spController.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v4;
}
