/*
 * XREFs of ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x18037C0BC
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180386200 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005E940 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x180367CE0 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180375354 (--$ActivateInstance@V-$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     ??0?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@1234@Upermission@01234@@Z @ 0x180376A60 (--0-$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIPicker.c)
 *     ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x18038524C (-_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUIPickerFileType@Pickers@Storage.c)
 *     ConstructStringFromCurrentDll @ 0x180473700 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFilePickerController::InitializeSaveExtensionVector(CFilePickerController *this)
{
  int v2; // esi
  Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *> *ptr; // rdi
  Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *> *v4; // rdi
  ITaskService *v5; // rbx
  Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *> > *v6; // rax
  const Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *> *v7; // rdx
  __int64 v8; // r8
  Windows::Foundation::Collections::IVector<HSTRING__ *> *v9; // rax
  int v10; // r14d
  Windows::Storage::Pickers::IPickerFileType *v11; // rbx
  Windows::Storage::Pickers::IPickerFileType *v12; // rbx
  const wchar_t *v13; // rdx
  Windows::Foundation::Collections::IVector<HSTRING__ *> *v14; // rbx
  HSTRING__ **v15; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > spvFileExtensions; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *> > spVectorPickerFileTypes; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType> spPickerFileTypeAllFiles; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v20; // [rsp+38h] [rbp-48h] BYREF
  unsigned int cPickerTypes; // [rsp+40h] [rbp-40h] BYREF
  CMemString<CMemString_PolicyLocalMem> spszAllFilesText; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h]
  Windows::Internal::StringReference string; // [rsp+58h] [rbp-28h] BYREF

  v23 = -2LL;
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
        v20.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        v4 = 0LL;
        v20.ptr_ = 0LL;
        v5 = 0LL;
        spvFileExtensions.ptr_ = 0LL;
        v6 = (Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *> > *)operator new(0x68uLL, &std::nothrow);
        if ( v6
          && (Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>(
                v6,
                v7,
                v8),
              v5 = (ITaskService *)v9,
              (spvFileExtensions.ptr_ = v9) != 0LL) )
        {
          v10 = 0;
        }
        else
        {
          v10 = -1;
        }
        v2 = -2147024882;
        if ( v10 != -1 )
        {
          v2 = 0;
          v4 = (Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *> *)v5;
          spvFileExtensions.ptr_ = 0LL;
          v20.ptr_ = v5;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spvFileExtensions);
        if ( v10 != -1 )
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
              v11 = spPickerFileTypeAllFiles.ptr_;
              Windows::Internal::StringReference::_ConstructorHelper(&string, spszAllFilesText._psz);
              v2 = v11->put_DisplayName(v11, string._hstring);
              if ( v2 >= 0 )
              {
                spvFileExtensions.ptr_ = 0LL;
                v12 = spPickerFileTypeAllFiles.ptr_;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spvFileExtensions);
                v2 = v12->get_FileExtensions(v12, &spvFileExtensions.ptr_);
                if ( v2 >= 0 )
                {
                  v14 = spvFileExtensions.ptr_;
                  Windows::Internal::StringReference::StringReference(&string, (const wchar_t (*)[2])v13);
                  v2 = v14->Append(v14, *v15);
                  if ( v2 >= 0 )
                  {
                    v2 = v4->Append(v4, spPickerFileTypeAllFiles.ptr_);
                    if ( v2 >= 0 )
                      v2 = CFilePickerController::_SetSaveFileTypes(this, v4, 1u);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spvFileExtensions);
              }
            }
            LocalFree(spszAllFilesText._psz);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPickerFileTypeAllFiles);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVectorPickerFileTypes);
  return (unsigned int)v2;
}
