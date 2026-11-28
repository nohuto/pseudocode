/*
 * XREFs of ?SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x18046A6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180156AA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180156BE8 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetAllowedFileTypes@CAppInstanceView@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x180464850 (-GetAllowedFileTypes@CAppInstanceView@@UEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Fou.c)
 *     ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x18046CF1C (-_IsVisible@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::SetSaveFileName(CAppInstanceView *this, HSTRING a2)
{
  int Lpcwstr; // ebx
  LPWSTR ExtensionW; // rax
  const WCHAR *v6; // rsi
  __int64 v7; // rbx
  _BYTE v9[8]; // [rsp+38h] [rbp-19h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-11h] BYREF
  __int64 v11; // [rsp+48h] [rbp-9h] BYREF
  LPCWSTR pszPath; // [rsp+50h] [rbp-1h] BYREF
  _BYTE v13[8]; // [rsp+58h] [rbp+7h] BYREF
  HSTRING v14[2]; // [rsp+60h] [rbp+Fh] BYREF
  HSTRING v15[4]; // [rsp+70h] [rbp+1Fh] BYREF

  v14[1] = (HSTRING)-2LL;
  v14[0] = a2;
  if ( CAppInstanceView::_IsVisible((CAppInstanceView *)((char *)this - 72)) )
  {
    v15[0] = a2;
    Lpcwstr = Windows::Internal::String::GetLpcwstr(v15, &pszPath);
    if ( Lpcwstr >= 0 )
    {
      ExtensionW = PathFindExtensionW(pszPath);
      v6 = ExtensionW;
      if ( ExtensionW && *ExtensionW )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        Lpcwstr = CAppInstanceView::GetAllowedFileTypes((__int64)this, &v11);
        if ( Lpcwstr >= 0 )
        {
          v7 = v11;
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v15, v6);
          Lpcwstr = (*(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *, _BYTE *))(*(_QWORD *)v7 + 64LL))(
                      v7,
                      v15[0],
                      v13,
                      v9);
          if ( Lpcwstr >= 0 )
          {
            if ( v9[0] )
            {
              ppvOut = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
              Lpcwstr = IUnknown_QueryService(
                          *((IUnknown **)this - 6),
                          &IID_IFilePickerInternal,
                          &GUID_c13b3d3a_10d6_43f5_98db_b7ddd987b33d,
                          &ppvOut);
              if ( Lpcwstr >= 0 )
              {
                Lpcwstr = (*(__int64 (__fastcall **)(void *, LPCWSTR))(*(_QWORD *)ppvOut + 24LL))(ppvOut, pszPath);
                if ( Lpcwstr >= 0 )
                  Lpcwstr = Windows::Internal::String::Initialize((HSTRING *)this + 33, v14);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            }
            else
            {
              Lpcwstr = -2147024809;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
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
