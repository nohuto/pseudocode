/*
 * XREFs of ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1805B4890
 * Callers:
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x1804CA3F0 (-_LaunchPermissionsUI@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18002CC14 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     CreateSettingsPopup @ 0x1804CB6BC (CreateSettingsPopup.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x1805B40F0 (--0PermissionsUI@@QEAA@XZ.c)
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1805B4A0C (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall PermissionsUI::Create(struct AppInfo *a1, struct IPopupBase *a2, struct PermissionsUI **a3)
{
  int SettingsPopup; // edi
  PermissionsUI *v8; // rax
  PermissionsUI *v9; // rsi
  struct IPopupWindow *v10; // rbx
  struct IPopupWindow *v11[2]; // [rsp+20h] [rbp-148h] BYREF
  WCHAR Buffer[128]; // [rsp+30h] [rbp-138h] BYREF

  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_PermissionsLaunch_Start);
  LoadStringW((HINSTANCE)&_ImageBase, 0x1591u, Buffer, 128);
  v11[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
  SettingsPopup = CreateSettingsPopup((__int64)Buffer, (__int64)a2, (__int64 *)v11);
  if ( SettingsPopup >= 0 )
  {
    v8 = (PermissionsUI *)DirectUI::HAllocAndZero((DirectUI *)0xE0);
    v9 = v8;
    if ( v8 )
    {
      PermissionsUI::PermissionsUI(v8);
      v10 = v11[0];
      SettingsPopup = PermissionsUI::Initialize(v9, a1, v11[0]);
      if ( SettingsPopup >= 0
        && (SettingsPopup = (*(__int64 (__fastcall **)(struct IPopupWindow *, PermissionsUI *))(*(_QWORD *)v10 + 344LL))(
                              v10,
                              v9),
            SettingsPopup >= 0) )
      {
        *a3 = v9;
      }
      else
      {
        DirectUI::Element::Destroy(v9, 0);
      }
    }
    else
    {
      SettingsPopup = -2147024882;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_PermissionsLaunch_Stop);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
  return (unsigned int)SettingsPopup;
}
