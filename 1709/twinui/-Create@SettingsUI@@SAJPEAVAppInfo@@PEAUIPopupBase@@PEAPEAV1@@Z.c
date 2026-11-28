/*
 * XREFs of ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1803AAE24
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1803AA680 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18016F560 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180183F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0SettingsUI@@QEAA@XZ @ 0x1803AA9A0 (--0SettingsUI@@QEAA@XZ.c)
 *     CreateInAppSettingsPopup @ 0x1803AAF7C (CreateInAppSettingsPopup.c)
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1803AB0A8 (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall SettingsUI::Create(AppInfo *pAppInfo, IPopupWindow *ppUI, SettingsUI **a3)
{
  int v6; // edi
  IPopupBase *v7; // r8
  SettingsUI *v8; // rax
  SettingsUI *v9; // rsi
  IPopupWindow *ptr; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > settingHeaderText; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindow> popupWindow; // [rsp+68h] [rbp+10h] BYREF

  popupWindow.ptr_ = ppUI;
  *a3 = 0LL;
  if ( !pAppInfo )
    return 2147942487LL;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLaunch_Start);
  memset(&settingHeaderText, 0, sizeof(settingHeaderText));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         &settingHeaderText,
         (HMODULE)&LInf,
         0x15F5u);
  if ( v6 >= 0 )
  {
    popupWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&popupWindow);
    v6 = CreateInAppSettingsPopup(pAppInfo->_hWndForeground, settingHeaderText._pszStringData, v7, &popupWindow.ptr_);
    if ( v6 >= 0 )
    {
      v8 = (SettingsUI *)DirectUI::HAllocAndZero(0xF8uLL);
      v9 = v8;
      if ( v8 )
      {
        SettingsUI::SettingsUI(v8);
        ptr = popupWindow.ptr_;
        v6 = SettingsUI::Initialize(v9, pAppInfo, popupWindow.ptr_);
        if ( v6 >= 0 && (v6 = ptr->SetDUIContent(ptr, v9), v6 >= 0) )
          *a3 = v9;
        else
          DirectUI::Element::Destroy(v9, 0);
      }
      else
      {
        v6 = -2147024882;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&popupWindow);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLaunch_Stop);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&settingHeaderText);
  return (unsigned int)v6;
}
