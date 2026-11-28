/*
 * XREFs of ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x1804D851C
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x1804D5BE0 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A5430 (-copy_to@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX.c)
 *     ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1804D65A4 (-DebugStringPopupHwnd@@YAPEBDAEAV-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@.c)
 *     WPP_SF_qdsq @ 0x1804D8ADC (WPP_SF_qdsq.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_CreateFrameWindow(
        CDataTransferBrokerCallbacks *this,
        const WCHAR *a2,
        HWND *a3,
        struct IPopupWindow **a4)
{
  int v8; // ebx
  LPVOID v9; // rbx
  struct IPopupWindow *v10; // rax
  char *v11; // rax
  int v12; // edx
  int v13; // r8d
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  void *v17[2]; // [rsp+50h] [rbp-10h] BYREF
  struct IPopupWindow *v18; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 12288LL);
    if ( v8 >= 0 )
    {
      v17[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
      v8 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v17);
      if ( v8 >= 0 )
      {
        v18 = 0LL;
        v9 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, struct IPopupWindow **))(*(_QWORD *)v9 + 96LL))(
               v9,
               1LL,
               v17[0],
               &v18);
        if ( v8 >= 0 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v18)(
                 (__int64)v18,
                 &GUID_00000114_0000_0000_c000_000000000046,
                 &v16);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v16 + 24LL))(v16, a3);
            if ( v8 >= 0 )
            {
              v15 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
              v8 = wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
                     (__int64 *)this + 29,
                     (__int64)&GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                     &v15);
              if ( v8 >= 0 )
              {
                v8 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v18 + 144LL))(v18, v15);
                if ( v8 >= 0 )
                {
                  v8 = (*(__int64 (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v18 + 272LL))(v18);
                  if ( v8 >= 0 )
                  {
                    v10 = v18;
                    v18 = 0LL;
                    *a4 = v10;
                  }
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v11 = DebugStringPopupHwnd((__int64 *)this + 29);
    WPP_SF_qdsq(*((_QWORD *)WPP_GLOBAL_Control + 12), v12, v13, (_DWORD)this, v8, (__int64)v11, (char)*a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
