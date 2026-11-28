/*
 * XREFs of ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x1805ADAD8
 * Callers:
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG@Z @ 0x1805AD0DC (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG@Z.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x1805AD210 (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z @ 0x1805AC25C (-GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z.c)
 */

__int64 CScreenShooter::_ShowProtectedContentMessage(void)
{
  __int64 v0; // rcx
  HRESULT ProtectedContentMessage; // ebx
  LPVOID v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rsi
  __int64 v5; // r9
  HRESULT v6; // eax
  __int64 v7; // r8
  const unsigned __int16 *v8; // rdi
  __int64 v9; // r9
  HRESULT v10; // eax
  unsigned __int16 *v12; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-11h] BYREF
  __int64 v14; // [rsp+40h] [rbp-9h]
  __int64 v15; // [rsp+48h] [rbp-1h]
  _QWORD v16[3]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v17[7]; // [rsp+68h] [rbp+1Fh] BYREF
  unsigned __int16 v18; // [rsp+B0h] [rbp+67h] BYREF
  unsigned __int16 *v19; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v20; // [rsp+C0h] [rbp+77h] BYREF
  LPVOID ppv; // [rsp+C8h] [rbp+7Fh] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ProtectedContentMessage = CoCreateInstance(
                              &CLSID_PopupWindowFactory,
                              0LL,
                              1u,
                              &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
                              &ppv);
  if ( ProtectedContentMessage >= 0 )
  {
    v20 = 0LL;
    v2 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    ProtectedContentMessage = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v2 + 80LL))(v2, &v20);
    if ( ProtectedContentMessage >= 0 )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      ProtectedContentMessage = CScreenShooter::GetProtectedContentMessage(&v13);
      if ( ProtectedContentMessage >= 0 )
      {
        v4 = 0LL;
        memset(v17, 0, 24);
        ProtectedContentMessage = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x1BD3u,
               v3,
               (const unsigned __int16 **)&v19,
               &v18) )
        {
          v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v17,
                 (__int64)v19,
                 v18,
                 v5);
          v4 = v17[0];
          ProtectedContentMessage = v6;
        }
        if ( ProtectedContentMessage >= 0 )
        {
          ProtectedContentMessage = DirectUI::RichText::Create(0LL, 0LL, (struct DirectUI::Element **)&v19);
          if ( ProtectedContentMessage >= 0 )
          {
            v8 = 0LL;
            memset(v16, 0, sizeof(v16));
            ProtectedContentMessage = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x1BD1u,
                   v7,
                   (const unsigned __int16 **)&v12,
                   &v18) )
            {
              v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v16,
                      (__int64)v12,
                      v18,
                      v9);
              v8 = (const unsigned __int16 *)v16[0];
              ProtectedContentMessage = v10;
            }
            if ( ProtectedContentMessage < 0
              || (DirectUI::Element::SetAccessible((DirectUI::Element *)v19, 1),
                  DirectUI::Element::SetID((DirectUI::Element *)v19, L"ModalDialogElement"),
                  ProtectedContentMessage = DirectUI::Element::SetFont((DirectUI::Element *)v19, v8),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = DirectUI::Element::SetContentString((DirectUI::Element *)v19, v13),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v20 + 344LL))(
                                              v20,
                                              v19),
                  ProtectedContentMessage < 0) )
            {
              DirectUI::Element::Destroy((DirectUI::Element *)v19, 1);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
            if ( ProtectedContentMessage >= 0 )
            {
              ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 32LL))(v20, v4);
              if ( ProtectedContentMessage >= 0 )
                ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 272LL))(v20);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  if ( (unsigned int)WinSqmIsOptedIn(v0) )
    WinSqmIncrementDWORD(0LL, 11121LL, 1LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ProtectedContentMessage;
}
