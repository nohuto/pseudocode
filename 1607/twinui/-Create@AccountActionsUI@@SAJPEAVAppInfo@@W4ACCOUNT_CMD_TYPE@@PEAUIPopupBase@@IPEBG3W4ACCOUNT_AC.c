/*
 * XREFs of ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x1804CEBDC
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804CC1A0 (-OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18002CC14 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180283510 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     CreateSettingsPopup @ 0x1804CB6BC (CreateSettingsPopup.c)
 *     ??0AccountActionsUI@@QEAA@XZ @ 0x1804CE8C0 (--0AccountActionsUI@@QEAA@XZ.c)
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x1804CED9C (-Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4AC.c)
 */

__int64 __fastcall AccountActionsUI::Create(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        DirectUI::Element **a8)
{
  DirectUI::Element **v8; // r14
  int v13; // esi
  AccountActionsUI *v14; // rax
  DirectUI::Element *v15; // rdi
  __int64 v16; // rbx
  int v17; // ebp
  int v18; // ebp
  WCHAR *v20[4]; // [rsp+40h] [rbp-38h] BYREF

  v8 = a8;
  *a8 = 0LL;
  if ( a1 )
  {
    memset(v20, 0, 24);
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            v20,
            (HINSTANCE)&_ImageBase,
            11452LL);
    if ( v13 >= 0 )
    {
      a8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
      if ( (int)CreateSettingsPopup((__int64)v20[0], a3, (__int64 *)&a8) >= 0 )
      {
        v14 = (AccountActionsUI *)DirectUI::HAllocAndZero((DirectUI *)0x158);
        v15 = v14;
        if ( v14 )
        {
          AccountActionsUI::AccountActionsUI(v14);
          v16 = (__int64)a8;
          v17 = AccountActionsUI::Initialize(v15, a1, a2, a8, a4, a5, a6, a7);
          if ( v17 >= 0
            && (v18 = (*(__int64 (__fastcall **)(__int64, DirectUI::Element *))(*(_QWORD *)v16 + 344LL))(v16, v15),
                v18 >= 0) )
          {
            *v8 = v15;
          }
          else
          {
            DirectUI::Element::Destroy(v15, 0);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v13;
}
