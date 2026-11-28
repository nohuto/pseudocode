/*
 * XREFs of ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x1803B1774
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1803BB940 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x18039D820 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803AB068 (--$ActivateInstance@V-$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     ??$Make@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@5678@@Z @ 0x1803AB870 (--$Make@V-$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUI.c)
 *     ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x1803BA958 (-_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUIPickerFileType@Pickers@Storage.c)
 *     ConstructStringFromCurrentDll @ 0x1804AAD48 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFilePickerController::InitializeSaveExtensionVector(CFilePickerController *this)
{
  int v2; // edi
  Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *> *ptr; // rdi
  Windows::Storage::Pickers::IPickerFileType *v4; // rbx
  const Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *> *v5; // rdx
  Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *> >::permission *v6; // r8
  int v7; // esi
  Windows::Storage::Pickers::IPickerFileType *v8; // rdi
  Windows::Storage::Pickers::IPickerFileType *v9; // rdi
  const wchar_t *v10; // rdx
  Windows::Foundation::Collections::IVector<HSTRING__ *> *v11; // rdi
  HSTRING__ **v12; // rax
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType> spPickerFileTypeAllFiles; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *> > spVectorPickerFileTypes; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > spvFileExtensions; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v17; // [rsp+38h] [rbp-48h] BYREF
  unsigned int cPickerTypes; // [rsp+40h] [rbp-40h] BYREF
  CMemString<CMemString_PolicyLocalMem> spszAllFilesText; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h]
  Windows::Internal::StringReference string; // [rsp+58h] [rbp-28h] BYREF

  v20 = -2LL;
  spVectorPickerFileTypes.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVectorPickerFileTypes);
  v2 = this->_pParams->punkVectorPickerFileTypes->QueryInterface(
         this->_pParams->punkVectorPickerFileTypes,
         &GUID_35cc9ef9_7693_5446_816e_8f54751fdc73,
         (void **)&spVectorPickerFileTypes);
  if ( v2 >= 0 )
  {
    v2 = spVectorPickerFileTypes.ptr_->get_Size(spVectorPickerFileTypes.ptr_, &cPickerTypes);
    if ( v2 >= 0 )
    {
      if ( cPickerTypes )
      {
        v2 = CFilePickerController::_SetSaveFileTypes(this, spVectorPickerFileTypes.ptr_, cPickerTypes);
        if ( v2 >= 0 )
        {
          ptr = spVectorPickerFileTypes.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spVectorViewPickerFileTypes);
          v2 = ptr->GetView(ptr, &this->_spVectorViewPickerFileTypes.ptr_);
        }
      }
      else
      {
        v17.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        v4 = 0LL;
        v17.ptr_ = 0LL;
        Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *> const &,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::permission>(
          (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *> > > *)&spPickerFileTypeAllFiles,
          v5,
          v6);
        v7 = (spPickerFileTypeAllFiles.ptr_ != 0LL) - 1;
        v2 = -2147024882;
        if ( spPickerFileTypeAllFiles.ptr_ )
        {
          v2 = 0;
          v4 = spPickerFileTypeAllFiles.ptr_;
          spPickerFileTypeAllFiles.ptr_ = 0LL;
          v17.ptr_ = (ITaskService *)v4;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPickerFileTypeAllFiles);
        if ( v7 != -1 )
        {
          spPickerFileTypeAllFiles.ptr_ = 0LL;
          if ( WindowsCreateStringReference(
                 RuntimeClass_Windows_Storage_Pickers_PickerFileType,
                 0x26u,
                 &string._header,
                 &string._hstring) < 0 )
            RaiseException(0xC000000D, 1u, 0, 0LL);
          v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType>>(
                 string._hstring,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType> >)&spPickerFileTypeAllFiles);
          if ( v2 >= 0 )
          {
            spszAllFilesText._psz = 0LL;
            LocalFree(0LL);
            v2 = ConstructStringFromCurrentDll(&spszAllFilesText._psz, 0x41Bu);
            if ( v2 >= 0 )
            {
              v8 = spPickerFileTypeAllFiles.ptr_;
              Windows::Internal::StringReference::_ConstructorHelper(&string, spszAllFilesText._psz);
              v2 = v8->put_DisplayName(v8, string._hstring);
              if ( v2 >= 0 )
              {
                spvFileExtensions.ptr_ = 0LL;
                v9 = spPickerFileTypeAllFiles.ptr_;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spvFileExtensions);
                v2 = v9->get_FileExtensions(v9, &spvFileExtensions.ptr_);
                if ( v2 >= 0 )
                {
                  v11 = spvFileExtensions.ptr_;
                  Windows::Internal::StringReference::StringReference(&string, (const wchar_t (*)[2])v10);
                  v2 = v11->Append(v11, *v12);
                  if ( v2 >= 0 )
                  {
                    v2 = v4->__vftable[1].GetRuntimeClassName(v4, (HSTRING__ **)spPickerFileTypeAllFiles.ptr_);
                    if ( v2 >= 0 )
                      v2 = CFilePickerController::_SetSaveFileTypes(
                             this,
                             (Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *> *)v4,
                             1u);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spvFileExtensions);
              }
            }
            LocalFree(spszAllFilesText._psz);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPickerFileTypeAllFiles);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVectorPickerFileTypes);
  return (unsigned int)v2;
}
