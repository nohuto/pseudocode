/*
 * XREFs of ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1804EC9F4
 * Callers:
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x1803E28F8 (-_LaunchPermissionsUI@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801A5340 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     CreateSettingsPopup @ 0x1803E3B38 (CreateSettingsPopup.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x1804EC29C (--0PermissionsUI@@QEAA@XZ.c)
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1804ECB58 (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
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
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_PermissionsLaunch_Start);
  LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x1591u, szTitle, 128);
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
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_PermissionsLaunch_Stop);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopup);
  return (unsigned int)SettingsPopup;
}
