/*
 * XREFs of ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1804CB574
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1804C7890 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1804CA234 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804CDA60 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18002CC14 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180283510 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??0AccountsSettingsUI@@QEAA@XZ @ 0x1804CB110 (--0AccountsSettingsUI@@QEAA@XZ.c)
 *     CreateSettingsPopup @ 0x1804CB6BC (CreateSettingsPopup.c)
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x1804CB80C (-Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z.c)
 */

__int64 __fastcall AccountsSettingsUI::Create(
        struct AppInfo *a1,
        struct IPopupBase *a2,
        bool a3,
        struct AccountsSettingsUI **a4)
{
  int v9; // edi
  const unsigned __int16 *v10; // r15
  AccountsSettingsUI *v11; // rax
  AccountsSettingsUI *v12; // rsi
  bool v13; // r9
  struct IPopupWindow *v14; // rbx
  unsigned __int16 *v15[4]; // [rsp+30h] [rbp-38h] BYREF
  struct IPopupWindow *v16; // [rsp+70h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  memset(v15, 0, 24);
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (WCHAR **)v15,
         (HINSTANCE)&_ImageBase,
         a3 ? 11408 : 11402);
  if ( v9 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v10 = v15[0];
    v9 = CreateSettingsPopup(v15[0], a2, &v16);
    if ( v9 >= 0 )
    {
      v11 = (AccountsSettingsUI *)DirectUI::HAllocAndZero((DirectUI *)0xF8);
      v12 = v11;
      if ( v11 )
      {
        AccountsSettingsUI::AccountsSettingsUI(v11);
        v13 = a3;
        v14 = v16;
        v9 = AccountsSettingsUI::Initialize(v12, a1, v16, v13, v10);
        if ( v9 >= 0
          && (v9 = (*(__int64 (__fastcall **)(struct IPopupWindow *, AccountsSettingsUI *))(*(_QWORD *)v14 + 344LL))(
                     v14,
                     v12),
              v9 >= 0) )
        {
          *a4 = v12;
        }
        else
        {
          DirectUI::Element::Destroy(v12, 0);
        }
      }
      else
      {
        v9 = -2147024882;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  return (unsigned int)v9;
}
