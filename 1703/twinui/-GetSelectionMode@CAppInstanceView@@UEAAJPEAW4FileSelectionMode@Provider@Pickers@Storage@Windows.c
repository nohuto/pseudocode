/*
 * XREFs of ?GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z @ 0x180380BA0
 * Callers:
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x180388440 (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::GetSelectionMode(
        CAppInstanceView *this,
        Windows::Storage::Pickers::Provider::FileSelectionMode *pSelectionMode)
{
  HRESULT Service; // ebx
  PICKER_SELECTION_MODE_FLAGS pickerModeFlags; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IFilePickerInternal> spPicker; // [rsp+48h] [rbp+10h] BYREF

  *pSelectionMode = FileSelectionMode_Single;
  spPicker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPicker);
  Service = IUnknown_QueryService(
              (IUnknown *)this[-1]._htCallbacks._htBase._pfnCalculateHashKey,
              &IID_IFilePickerInternal,
              &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              (void **)&spPicker.ptr_);
  if ( Service >= 0 )
  {
    Service = spPicker.ptr_->GetSelectionMode(spPicker.ptr_, &pickerModeFlags);
    if ( Service >= 0 )
    {
      if ( (pickerModeFlags & 1) != 0 )
      {
        *pSelectionMode = FileSelectionMode_Single;
      }
      else if ( (pickerModeFlags & 2) != 0 )
      {
        *pSelectionMode = FileSelectionMode_Multiple;
      }
      else
      {
        Service = -2147418113;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPicker);
  return (unsigned int)Service;
}
