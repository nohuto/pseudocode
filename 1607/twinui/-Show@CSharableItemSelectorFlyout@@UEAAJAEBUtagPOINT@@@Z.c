/*
 * XREFs of ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z @ 0x1804FB890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x1803F4CB4 (--$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ @ 0x1804FBA68 (-_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ.c)
 *     ?DUI_GetElementChild@@YAPEAVElement@DirectUI@@PEAV12@H@Z @ 0x18058EA14 (-DUI_GetElementChild@@YAPEAVElement@DirectUI@@PEAV12@H@Z.c)
 */

__int64 __fastcall CSharableItemSelectorFlyout::Show(CSharableItemSelectorFlyout *this, const struct tagPOINT *a2)
{
  HWND v3; // rcx
  HRESULT FlyoutContent; // ebx
  LPVOID v5; // rbx
  _QWORD *v6; // r14
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // r9
  HRESULT v10; // eax
  __int64 v11; // rax
  int v12; // edx
  struct DirectUI::Element *ElementChild; // rax
  struct DirectUI::Element *v14; // rdx
  _QWORD v16[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v17; // [rsp+80h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF
  tagPOINT Point; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v20; // [rsp+98h] [rbp+48h] BYREF

  v3 = (HWND)*((_QWORD *)this + 3);
  Point = *a2;
  if ( ClientToScreen(v3, &Point) || (FlyoutContent = ResultFromKnownLastError(), FlyoutContent >= 0) )
  {
    FlyoutContent = CSharableItemSelectorFlyout::_CreateFlyoutContent(this);
    if ( FlyoutContent >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      FlyoutContent = CoCreateInstance(
                        &CLSID_PickerFlyoutFactory,
                        0LL,
                        1u,
                        &GUID_edb95e7c_3b0b_4ce2_b38e_9d609c43ad1e,
                        &ppv);
      if ( FlyoutContent >= 0 )
      {
        v5 = ppv;
        v6 = (_QWORD *)((char *)this + 56);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
        FlyoutContent = (*(__int64 (__fastcall **)(LPVOID, _QWORD, tagPOINT *, char *))(*(_QWORD *)v5 + 32LL))(
                          v5,
                          *((_QWORD *)this + 3),
                          &Point,
                          (char *)this + 56);
        if ( FlyoutContent >= 0 )
        {
          FlyoutContent = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 344LL))(
                            *v6,
                            *((_QWORD *)this + 9));
          if ( FlyoutContent >= 0 )
          {
            v8 = 0LL;
            memset(v16, 0, 24);
            FlyoutContent = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0xABFu,
                   v7,
                   (const unsigned __int16 **)&v20,
                   &v17) )
            {
              v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v16,
                      (__int64)v20,
                      v17,
                      v9);
              v8 = v16[0];
              FlyoutContent = v10;
            }
            if ( FlyoutContent >= 0 )
            {
              FlyoutContent = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v6 + 256LL))(
                                *v6,
                                v8,
                                1LL);
              if ( FlyoutContent >= 0 )
              {
                v11 = element_cast<DirectUI::ItemList>(*((_QWORD *)this + 9));
                FlyoutContent = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 360LL))(v11, 0LL);
                if ( FlyoutContent >= 0 )
                {
                  ElementChild = DUI_GetElementChild(*((struct DirectUI::Element **)this + 9), v12);
                  v14 = ElementChild;
                  if ( ElementChild )
                    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)ElementChild + 168LL))(ElementChild);
                  FlyoutContent = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *))(*(_QWORD *)*v6 + 272LL))(
                                    *v6,
                                    v14);
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  return (unsigned int)FlyoutContent;
}
