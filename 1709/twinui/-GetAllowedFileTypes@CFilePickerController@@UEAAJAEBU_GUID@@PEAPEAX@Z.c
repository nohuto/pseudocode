/*
 * XREFs of ?GetAllowedFileTypes@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803789F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetDisplayedFileExtensions@CPickerController@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180369D08 (-GetDisplayedFileExtensions@CPickerController@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::GetAllowedFileTypes(
        CFilePickerController *this,
        const _GUID *riid,
        void **ppv)
{
  PICKER_TYPE type; // ecx
  int v7; // ebx
  Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *> *ptr; // rbx
  Windows::Storage::Pickers::IPickerFileType *v9; // rbx
  Windows::Foundation::Collections::IVector<HSTRING__ *> *v10; // rbx
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType> spPickerFileType; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h]
  int typeIndex; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<HSTRING__ *> > vectorViewDisplayedExtensions; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > vectorDisplayedFileExtensions; // [rsp+68h] [rbp+38h] BYREF

  v13 = -2LL;
  *ppv = 0LL;
  type = this->_pParams->type;
  if ( type )
  {
    if ( type == PICKER_TYPE_SAVE
      && this->v_GetCurrentFilterIndex(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CPickerController>,
           &typeIndex) >= 0 )
    {
      spPickerFileType.ptr_ = 0LL;
      ptr = this->_spVectorViewPickerFileTypes.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPickerFileType);
      v7 = ptr->GetAt(ptr, typeIndex, &spPickerFileType.ptr_);
      if ( v7 >= 0 )
      {
        vectorDisplayedFileExtensions.ptr_ = 0LL;
        v9 = spPickerFileType.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&vectorDisplayedFileExtensions);
        v7 = v9->get_FileExtensions(v9, &vectorDisplayedFileExtensions.ptr_);
        if ( v7 >= 0 )
        {
          vectorViewDisplayedExtensions.ptr_ = 0LL;
          v10 = vectorDisplayedFileExtensions.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&vectorViewDisplayedExtensions);
          v7 = v10->GetView(v10, &vectorViewDisplayedExtensions.ptr_);
          if ( v7 >= 0 )
            v7 = vectorViewDisplayedExtensions.ptr_->QueryInterface(vectorViewDisplayedExtensions.ptr_, riid, ppv);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&vectorViewDisplayedExtensions);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&vectorDisplayedFileExtensions);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPickerFileType);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    return (unsigned int)CPickerController::GetDisplayedFileExtensions(
                           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CPickerController>,
                           riid,
                           ppv);
  }
  return (unsigned int)v7;
}
