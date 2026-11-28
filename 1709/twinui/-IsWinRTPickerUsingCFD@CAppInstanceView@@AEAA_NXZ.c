/*
 * XREFs of ?IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ @ 0x18034DB6C
 * Callers:
 *     ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18034B6F0 (-GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x1803500F0 (-SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CAppInstanceView::IsWinRTPickerUsingCFD(CAppInstanceView *this)
{
  bool v2; // di
  Microsoft::WRL::ComPtr<IFilePickerInternal> pickerInternal; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  pickerInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pickerInternal);
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         &IID_IFilePickerInternal,
         &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
         (void **)&pickerInternal.ptr_) >= 0 )
    v2 = pickerInternal.ptr_->IsWinRTPickerUsingCFD(pickerInternal.ptr_) != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pickerInternal);
  return v2;
}
