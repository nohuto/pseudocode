/*
 * XREFs of ?SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x180385330
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800B149C (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801C87D4 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?GetAllowedFileTypes@CAppInstanceView@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x18037F700 (-GetAllowedFileTypes@CAppInstanceView@@UEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Fou.c)
 *     ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x180387AC8 (-_IsVisible@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::SetSaveFileName(CAppInstanceView *this, HSTRING__ *hstrSaveFileName)
{
  int Lpcwstr; // ebx
  LPWSTR ExtensionW; // rax
  const wchar_t *v6; // rsi
  const wchar_t *v7; // rbx
  Microsoft::WRL::ComPtr<IFilePickerInternal> spPicker; // [rsp+38h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<HSTRING__ *> > spAllowedFileTypes; // [rsp+40h] [rbp-11h] BYREF
  const wchar_t *pszSaveFileName; // [rsp+48h] [rbp-9h] BYREF
  const wchar_t *iAllowed; // [rsp+50h] [rbp-1h] BYREF
  _BYTE v13[8]; // [rsp+58h] [rbp+7h] BYREF
  HSTRING__ *other[2]; // [rsp+60h] [rbp+Fh] BYREF
  Windows::Internal::StringReference v15; // [rsp+70h] [rbp+1Fh] BYREF

  other[1] = (HSTRING__ *)-2LL;
  other[0] = hstrSaveFileName;
  if ( CAppInstanceView::_IsVisible((CAppInstanceView *)((char *)this - 72)) )
  {
    v15._hstring = hstrSaveFileName;
    Lpcwstr = Windows::Internal::String::GetLpcwstr((Windows::Internal::String *)&v15, &iAllowed);
    if ( Lpcwstr >= 0 )
    {
      ExtensionW = PathFindExtensionW(iAllowed);
      v6 = ExtensionW;
      if ( ExtensionW && *ExtensionW )
      {
        pszSaveFileName = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pszSaveFileName);
        Lpcwstr = CAppInstanceView::GetAllowedFileTypes(
                    this,
                    (Windows::Foundation::Collections::IVectorView<HSTRING__ *> **)&pszSaveFileName);
        if ( Lpcwstr >= 0 )
        {
          v7 = pszSaveFileName;
          Windows::Internal::StringReference::_ConstructorHelper(&v15, v6);
          Lpcwstr = (*(__int64 (__fastcall **)(const wchar_t *, HSTRING__ *, _BYTE *, Microsoft::WRL::ComPtr<IFilePickerInternal> *))(*(_QWORD *)v7 + 64LL))(
                      v7,
                      v15._hstring,
                      v13,
                      &spPicker);
          if ( Lpcwstr >= 0 )
          {
            if ( LOBYTE(spPicker.ptr_) )
            {
              spAllowedFileTypes.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAllowedFileTypes);
              Lpcwstr = IUnknown_QueryService(
                          (IUnknown *)this[-1]._htCallbacks._htBase._pfnCalculateHashKey,
                          &IID_IFilePickerInternal,
                          &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                          (void **)&spAllowedFileTypes.ptr_);
              if ( Lpcwstr >= 0 )
              {
                Lpcwstr = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IVectorView<HSTRING__ *> *, const wchar_t *))spAllowedFileTypes.ptr_->GetIids)(
                            spAllowedFileTypes.ptr_,
                            iAllowed);
                if ( Lpcwstr >= 0 )
                  Lpcwstr = Windows::Internal::String::Initialize(
                              (Windows::Internal::String *)&this->m_activationManager,
                              other);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAllowedFileTypes);
            }
            else
            {
              Lpcwstr = -2147024809;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pszSaveFileName);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return (unsigned int)Lpcwstr;
}
