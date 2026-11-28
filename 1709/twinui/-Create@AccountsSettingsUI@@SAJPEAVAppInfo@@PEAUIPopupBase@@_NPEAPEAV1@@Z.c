/*
 * XREFs of ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1803AE340
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1803AA680 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803AD094 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803B0570 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18016F560 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180183F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0AccountsSettingsUI@@QEAA@XZ @ 0x1803ADF5C (--0AccountsSettingsUI@@QEAA@XZ.c)
 *     CreateSettingsPopup @ 0x1803AE484 (CreateSettingsPopup.c)
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x1803AE5C0 (-Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z.c)
 */

__int64 __fastcall AccountsSettingsUI::Create(
        AppInfo *pAppInfo,
        IPopupBase *pPreviousWindow,
        bool fAddAccountMode,
        AccountsSettingsUI **ppUI)
{
  int SettingsPopup; // edi
  wchar_t *pszAccName; // r15
  AccountsSettingsUI *v11; // rax
  AccountsSettingsUI *v12; // rsi
  bool v13; // r9
  IPopupWindow *ptr; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAccountsSettingHeaderText; // [rsp+30h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindow> spPopupWindow; // [rsp+70h] [rbp+8h] BYREF

  *ppUI = 0LL;
  if ( !pAppInfo )
    return 2147942487LL;
  memset(&spszAccountsSettingHeaderText, 0, sizeof(spszAccountsSettingHeaderText));
  SettingsPopup = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    &spszAccountsSettingHeaderText,
                    (HMODULE)&LInf,
                    fAddAccountMode ? 11408 : 11402);
  if ( SettingsPopup >= 0 )
  {
    spPopupWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupWindow);
    pszAccName = spszAccountsSettingHeaderText._pszStringData;
    SettingsPopup = CreateSettingsPopup(
                      spszAccountsSettingHeaderText._pszStringData,
                      pPreviousWindow,
                      &spPopupWindow.ptr_);
    if ( SettingsPopup >= 0 )
    {
      v11 = (AccountsSettingsUI *)DirectUI::HAllocAndZero(0xF8uLL);
      v12 = v11;
      if ( v11 )
      {
        AccountsSettingsUI::AccountsSettingsUI(v11);
        v13 = fAddAccountMode;
        ptr = spPopupWindow.ptr_;
        SettingsPopup = AccountsSettingsUI::Initialize(v12, pAppInfo, spPopupWindow.ptr_, v13, pszAccName);
        if ( SettingsPopup >= 0 && (SettingsPopup = ptr->SetDUIContent(ptr, v12), SettingsPopup >= 0) )
          *ppUI = v12;
        else
          DirectUI::Element::Destroy(v12, 0);
      }
      else
      {
        SettingsPopup = -2147024882;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupWindow);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAccountsSettingHeaderText);
  return (unsigned int)SettingsPopup;
}
