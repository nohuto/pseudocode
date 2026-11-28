/*
 * XREFs of ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180283F04
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180283390 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18028441C (-_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1802846C0 (-_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::_CreateAndFillPopup(CActivationErrorPopup *this)
{
  HRESULT v2; // ebx
  LPVOID v3; // rbx
  __int64 v4; // r8
  __int64 v5; // rsi
  unsigned int v6; // edx
  __int64 v7; // r9
  HRESULT v8; // eax
  unsigned __int16 *v10; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v11[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 v12; // [rsp+78h] [rbp+28h] BYREF
  struct IPopupWindow *v13; // [rsp+80h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
    if ( v2 >= 0 )
    {
      v13 = 0LL;
      v3 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v2 = (*(__int64 (__fastcall **)(LPVOID, struct IPopupWindow **))(*(_QWORD *)v3 + 80LL))(v3, &v13);
      if ( v2 >= 0 )
      {
        v5 = 0LL;
        v6 = *(_DWORD *)(*((_QWORD *)this + 3) + 16LL);
        v2 = -2147467259;
        memset(v11, 0, sizeof(v11));
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               v6,
               v4,
               (const unsigned __int16 **)&v10,
               &v12) )
        {
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v11,
                 (__int64)v10,
                 v12,
                 v7);
          v5 = v11[0];
          v2 = v8;
        }
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v13 + 32LL))(v13, v5);
          if ( v2 >= 0 )
          {
            v2 = CActivationErrorPopup::_SetDUIContentHelper(this, v13);
            if ( v2 >= 0 )
            {
              v2 = CActivationErrorPopup::_SetPopupCommandsHelper(this, v13);
              if ( v2 >= 0 )
              {
                Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 12, (__int64 *)&v13);
                v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 272LL))(*((_QWORD *)this + 12));
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
