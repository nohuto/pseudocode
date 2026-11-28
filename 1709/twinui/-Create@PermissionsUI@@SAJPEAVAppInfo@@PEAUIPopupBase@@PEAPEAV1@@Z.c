/*
 * XREFs of ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1804B0994
 * Callers:
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x1803AD248 (-_LaunchPermissionsUI@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180183F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     CreateSettingsPopup @ 0x1803AE484 (CreateSettingsPopup.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x1804B023C (--0PermissionsUI@@QEAA@XZ.c)
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1804B0AF8 (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall PermissionsUI::Create(AppInfo *pAppInfo, IPopupBase *pPreviousWindow, PermissionsUI **ppUI)
{
  int SettingsPopup; // edi
  PermissionsUI *v8; // rax
  PermissionsUI *v9; // rsi
  IPopupWindow *ptr; // rbx
  Microsoft::WRL::ComPtr<IPopupWindow> spPopup; // [rsp+20h] [rbp-148h] BYREF
  wchar_t szTitle[128]; // [rsp+30h] [rbp-138h] BYREF

  *ppUI = 0LL;
  if ( !pAppInfo )
    return 2147942487LL;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_PermissionsLaunch_Start);
  LoadStringW((HINSTANCE)&LInf, 0x1591u, szTitle, 128);
  spPopup.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopup);
  SettingsPopup = CreateSettingsPopup(szTitle, pPreviousWindow, &spPopup.ptr_);
  if ( SettingsPopup >= 0 )
  {
    v8 = (PermissionsUI *)DirectUI::HAllocAndZero(0xE0uLL);
    v9 = v8;
    if ( v8 )
    {
      PermissionsUI::PermissionsUI(v8);
      ptr = spPopup.ptr_;
      SettingsPopup = PermissionsUI::Initialize(v9, pAppInfo, spPopup.ptr_);
      if ( SettingsPopup >= 0 && (SettingsPopup = ptr->SetDUIContent(ptr, v9), SettingsPopup >= 0) )
        *ppUI = v9;
      else
        DirectUI::Element::Destroy(v9, 0);
    }
    else
    {
      SettingsPopup = -2147024882;
    }
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_PermissionsLaunch_Stop);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopup);
  return (unsigned int)SettingsPopup;
}
