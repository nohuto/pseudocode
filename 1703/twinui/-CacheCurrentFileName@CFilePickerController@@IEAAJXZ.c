/*
 * XREFs of ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x1803AD298
 * Callers:
 *     ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x1803AF0E0 (-GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z.c)
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x1803B72F0 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x1803B8D80 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x1803A2D24 (-_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x1803A3484 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFilePickerController::CacheCurrentFileName(CFilePickerController *this)
{
  IFileDialog *ptr; // rbx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  LPWSTR ExtensionW; // rax
  HRESULT v7; // eax
  unsigned int v8; // edx
  HRESULT appended; // eax
  unsigned int v10; // edx
  const wchar_t *StringRawBuffer; // rax
  CPickerController *v12; // rcx
  const wchar_t *v13; // rax
  CPickerController *v14; // rcx
  wchar_t *pszStringData; // rbx
  wchar_t *v16; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > resultingFileName; // [rsp+28h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > fileName; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int numFileTypes; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<HSTRING__ *> > vecViewFilterTypes; // [rsp+98h] [rbp+38h] BYREF
  Windows::Internal::String strFirstExtension; // [rsp+A0h] [rbp+40h] BYREF

  memset(&fileName, 0, sizeof(fileName));
  ptr = this->_spFileDialog.ptr_;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&fileName);
  fileName._cchStringData = -1LL;
  fileName._cchStringDataCapacity = -1LL;
  v3 = ptr->GetFileName(ptr, &fileName._pszStringData);
  v4 = v3;
  if ( v3 >= 0 )
  {
    vecViewFilterTypes.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&vecViewFilterTypes);
    v5 = this->GetAllowedFileTypes(this, &GUID_2f13c006_a03a_5f69_b090_75a43e33423e, (void **)&vecViewFilterTypes);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x72Du,
        "shell\\twinui\\picker\\filepickercontroller.cpp",
        v5);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&vecViewFilterTypes);
      goto LABEL_33;
    }
    ExtensionW = PathFindExtensionW(fileName._pszStringData);
    memset(&resultingFileName, 0, sizeof(resultingFileName));
    if ( ExtensionW && *ExtensionW )
    {
      if ( CPickerController::_DoesFileNameExtensionMatchCurrentFilter(
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil>,1,1>,
             fileName._pszStringData) )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &resultingFileName,
               fileName._pszStringData,
               0xFFFFFFFFFFFFFFFFuLL);
        v4 = v7;
        if ( v7 < 0 )
        {
          v8 = 1847;
LABEL_19:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v8,
            "shell\\twinui\\picker\\filepickercontroller.cpp",
            v7);
LABEL_31:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resultingFileName);
          goto LABEL_32;
        }
LABEL_28:
        pszStringData = resultingFileName._pszStringData;
        memset(&resultingFileName, 0, sizeof(resultingFileName));
        v16 = this->m_currentFileName._pszStringData;
        if ( v16 )
          CoTaskMemFree(v16);
        this->m_currentFileName._pszStringData = pszStringData;
        this->m_currentFileName._cchStringDataCapacity = -1LL;
        this->m_currentFileName._cchStringData = -1LL;
        v4 = 0;
        goto LABEL_31;
      }
      v7 = vecViewFilterTypes.ptr_->get_Size(vecViewFilterTypes.ptr_, &numFileTypes);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 1854;
        goto LABEL_19;
      }
      strFirstExtension._hstring = 0LL;
      appended = vecViewFilterTypes.ptr_->GetAt(vecViewFilterTypes.ptr_, 0, (HSTRING__ **)&strFirstExtension);
      v4 = appended;
      if ( appended < 0 )
      {
        v10 = 1858;
        goto LABEL_24;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resultingFileName);
      resultingFileName._cchStringData = -1LL;
      resultingFileName._cchStringDataCapacity = -1LL;
      StringRawBuffer = WindowsGetStringRawBuffer(strFirstExtension._hstring, 0LL);
      appended = CPickerController::_AppendExtension(
                   v12,
                   fileName._pszStringData,
                   StringRawBuffer,
                   &resultingFileName._pszStringData);
      v4 = appended;
      if ( appended < 0 )
      {
        v10 = 1859;
        goto LABEL_24;
      }
LABEL_26:
      if ( strFirstExtension._hstring )
        WindowsDeleteString(strFirstExtension._hstring);
      goto LABEL_28;
    }
    v7 = vecViewFilterTypes.ptr_->get_Size(vecViewFilterTypes.ptr_, &numFileTypes);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 1867;
      goto LABEL_19;
    }
    strFirstExtension._hstring = 0LL;
    appended = vecViewFilterTypes.ptr_->GetAt(vecViewFilterTypes.ptr_, 0, (HSTRING__ **)&strFirstExtension);
    v4 = appended;
    if ( appended >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resultingFileName);
      resultingFileName._cchStringData = -1LL;
      resultingFileName._cchStringDataCapacity = -1LL;
      v13 = WindowsGetStringRawBuffer(strFirstExtension._hstring, 0LL);
      appended = CPickerController::_AppendExtension(
                   v14,
                   fileName._pszStringData,
                   v13,
                   &resultingFileName._pszStringData);
      v4 = appended;
      if ( appended >= 0 )
        goto LABEL_26;
      v10 = 1872;
    }
    else
    {
      v10 = 1871;
    }
LABEL_24:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\picker\\filepickercontroller.cpp",
      appended);
    if ( strFirstExtension._hstring )
      WindowsDeleteString(strFirstExtension._hstring);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x729u, "shell\\twinui\\picker\\filepickercontroller.cpp", v3);
LABEL_33:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&fileName);
  return v4;
}
