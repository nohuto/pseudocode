/*
 * XREFs of ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1803BB940
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsComponentUIForWinRTPickerEnabled@@YA_NXZ @ 0x18038271C (-IsComponentUIForWinRTPickerEnabled@@YA_NXZ.c)
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803AB140 (--$As@UIFileSaveDialog@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIFi.c)
 *     ?InitDComp@CFilePickerController@@AEAAJXZ @ 0x1803B11D0 (-InitDComp@CFilePickerController@@AEAAJXZ.c)
 *     ?InitEnterpriseId@CFilePickerController@@AEAAJXZ @ 0x1803B1348 (-InitEnterpriseId@CFilePickerController@@AEAAJXZ.c)
 *     ?InitializeEmptyOpenExtensionVector@CFilePickerController@@IEAAJXZ @ 0x1803B1468 (-InitializeEmptyOpenExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ @ 0x1803B16CC (-InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ.c)
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x1803B1774 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x1803B1F38 (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x1803B1FF4 (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z @ 0x1803BA07C (-_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z.c)
 *     ?_SetFileDialogOptions@CFilePickerController@@IEAAJXZ @ 0x1803BA25C (-_SetFileDialogOptions@CFilePickerController@@IEAAJXZ.c)
 *     ?CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z @ 0x1803BE2A8 (-CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFilePickerController::v_InitializePicker(CFilePickerController *this)
{
  CFilePickerController *v2; // rcx
  int DefaultExtension; // ebx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int *p_fItemSelectionFailed; // r14
  int v8; // ebx
  wchar_t *psz; // rcx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v11; // edx
  unsigned __int64 v12; // r9
  __int64 v13; // rbx
  PCWSTR v14; // rax
  __int64 v15; // rbx
  PCWSTR v16; // rax
  HSTRING v17; // r14
  __int64 v18; // rbx
  PCWSTR v19; // rax
  unsigned __int64 v21; // [rsp+28h] [rbp-39h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spFirstExt; // [rsp+30h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IPropertyDescriptionList> propertyDescriptionList; // [rsp+48h] [rbp-19h]
  Microsoft::WRL::ComPtr<IFileSaveDialog> spSaveDialog; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSaveDialog> > p; // [rsp+58h] [rbp-9h] BYREF
  SHELLSTATEW v26; // [rsp+60h] [rbp-1h] BYREF

  *(_QWORD *)&v26 = -2LL;
  SHGetSetSettings((LPSHELLSTATEA)&v26.uWin95Unused, 2u, 0);
  BYTE2(this->_pickerStatePersistence._spszFallbackRegKeyLocation._psz) = (unsigned __int8)(v26.uWin95Unused & 2) >> 1;
  LOBYTE(this->m_lastUsedShellView.ptr_) = CFilePickerController::IsPickerRestricted(v2);
  DefaultExtension = 0;
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 40)) )
  {
    DefaultExtension = ((__int64 (*)(void))this[-1].m_backgroundActivator.ptr_[28].__vftable)();
    if ( DefaultExtension < 0 )
      return (unsigned int)DefaultExtension;
  }
  v4 = *(_DWORD *)this->_pickerStatePersistence._spszSettingsIdentifier._psz;
  if ( !v4 )
  {
    v6 = CFilePickerController::InitializeOpenExtensionVectorFromParams((CFilePickerController *)((char *)this - 40));
    goto LABEL_37;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    DefaultExtension = CFilePickerController::InitializeSaveExtensionVector((CFilePickerController *)((char *)this - 40));
    if ( DefaultExtension < 0 )
      return (unsigned int)DefaultExtension;
    p.ptr_ = 0LL;
    p_fItemSelectionFailed = &this->_fItemSelectionFailed;
    v8 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>(
           (Microsoft::WRL::ComPtr<IFileDialog> *)&this->_fItemSelectionFailed,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSaveDialog> >)&p);
    if ( v8 >= 0 )
    {
      psz = this->_pickerStatePersistence._spszSettingsIdentifier._psz;
      if ( *((_QWORD *)psz + 10) )
      {
        v8 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IFileSaveDialog> *))p.ptr_->ptr_[27].lpVtbl)(p.ptr_);
      }
      else if ( !WindowsIsStringEmpty(*((HSTRING *)psz + 21)) )
      {
        spFirstExt._cchStringData = 0LL;
        spFirstExt._cchStringDataCapacity = 0LL;
        propertyDescriptionList.ptr_ = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spFirstExt._cchStringData);
        spFirstExt._cchStringDataCapacity = -1LL;
        propertyDescriptionList.ptr_ = (IPropertyDescriptionList *)-1LL;
        StringRawBuffer = WindowsGetStringRawBuffer(
                            *((HSTRING *)this->_pickerStatePersistence._spszSettingsIdentifier._psz + 21),
                            0LL);
        v12 = -1LL;
        do
          ++v12;
        while ( StringRawBuffer[v12] );
        v8 = _AllocStringWorker<CTCoAllocPolicy>(
               &spFirstExt._cchStringData,
               v11,
               StringRawBuffer,
               v12,
               v21,
               (wchar_t **)&spFirstExt._cchStringData);
        if ( v8 >= 0 )
        {
          v13 = *(_QWORD *)p_fItemSelectionFailed;
          v14 = WindowsGetStringRawBuffer(
                  *((HSTRING *)this->_pickerStatePersistence._spszSettingsIdentifier._psz + 21),
                  0LL);
          v8 = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v13 + 120LL))(v13, v14);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spFirstExt._cchStringData);
      }
      CFilePickerController::InitEnterpriseId((CFilePickerController *)((char *)this - 40));
      if ( v8 >= 0 )
      {
        spSaveDialog.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSaveDialog);
        if ( PSGetPropertyDescriptionListFromString(
               L"prop:System.Security.EncryptionOwners",
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               (void **)&spSaveDialog.ptr_) >= 0 )
          ((void (__fastcall *)(Microsoft::WRL::ComPtr<IFileSaveDialog> *, IFileSaveDialog *, _QWORD))p.ptr_->ptr_[29].lpVtbl)(
            p.ptr_,
            spSaveDialog.ptr_,
            0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSaveDialog);
      }
    }
    if ( WindowsIsStringEmpty(*((HSTRING *)this->_pickerStatePersistence._spszSettingsIdentifier._psz + 18)) )
    {
      spFirstExt._cchStringData = 0LL;
      spFirstExt._cchStringDataCapacity = 0LL;
      propertyDescriptionList.ptr_ = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spFirstExt._cchStringData);
      spFirstExt._cchStringDataCapacity = -1LL;
      propertyDescriptionList.ptr_ = (IPropertyDescriptionList *)-1LL;
      DefaultExtension = CFilePickerController::_GetDefaultExtension(
                           (CFilePickerController *)((char *)this - 40),
                           (wchar_t **)&spFirstExt._cchStringData);
      if ( DefaultExtension >= 0 )
      {
        if ( spFirstExt._cchStringData )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spFirstExt._cchStringData);
          if ( spFirstExt._cchStringDataCapacity > 1
            && *(_WORD *)spFirstExt._cchStringData == 46
            && *(_WORD *)(spFirstExt._cchStringData + 2) )
          {
            DefaultExtension = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)p_fItemSelectionFailed + 176LL))(*(_QWORD *)p_fItemSelectionFailed);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spFirstExt._cchStringData);
    }
    else
    {
      v15 = *(_QWORD *)p_fItemSelectionFailed;
      v16 = WindowsGetStringRawBuffer(
              *((HSTRING *)this->_pickerStatePersistence._spszSettingsIdentifier._psz + 18),
              0LL);
      DefaultExtension = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v15 + 176LL))(v15, v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&p);
    goto LABEL_38;
  }
  if ( v5 != 2 )
    return (unsigned int)-2147418113;
  if ( *(_QWORD *)&this->_fItemSelectionFailed )
    DefaultExtension = CFilePickerController::InitializeEmptyOpenExtensionVector((CFilePickerController *)((char *)this - 40));
  if ( DefaultExtension >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_currentFileName._cchStringDataCapacity);
    DefaultExtension = CachedFileUpdateActivator_CreateInstance((IBackgroundActivator **)&this->m_currentFileName._cchStringDataCapacity);
    if ( DefaultExtension >= 0 )
    {
      v6 = IUnknown_SetSite(
             (IUnknown *)this->m_currentFileName._cchStringDataCapacity,
             (CFilePickerController *)((char *)this - 40));
LABEL_37:
      DefaultExtension = v6;
LABEL_38:
      if ( DefaultExtension >= 0 )
      {
        if ( *(_QWORD *)&this->_fItemSelectionFailed )
        {
          DefaultExtension = CFilePickerController::_SetFileDialogOptions((CFilePickerController *)((char *)this - 40));
          if ( DefaultExtension < 0 )
            return (unsigned int)DefaultExtension;
          v17 = (HSTRING)*((_QWORD *)this->_pickerStatePersistence._spszSettingsIdentifier._psz + 20);
          if ( !WindowsIsStringEmpty(v17) )
          {
            v18 = *(_QWORD *)&this->_fItemSelectionFailed;
            v19 = WindowsGetStringRawBuffer(v17, 0LL);
            DefaultExtension = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v18 + 144LL))(v18, v19);
          }
        }
        if ( DefaultExtension >= 0 && (unsigned __int8)IsComponentUIForWinRTPickerEnabled() )
          return (unsigned int)CFilePickerController::InitDComp((CFilePickerController *)((char *)this - 40));
      }
    }
  }
  return (unsigned int)DefaultExtension;
}
