/*
 * XREFs of ?Invoke@ThemePreviewItem@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801694F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?ThemesBackgroundInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x18016A488 (-ThemesBackgroundInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesColorInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x18016A4FC (-ThemesColorInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesMouseCursorInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x18016A570 (-ThemesMouseCursorInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesSoundsInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x18016A5E4 (-ThemesSoundsInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::Invoke(
        SystemSettings::Personalization::ThemePreviewItem *this,
        HWND a2)
{
  int v2; // ebx
  const wchar_t *v3; // rdi
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  const wchar_t *v7; // rdi
  const wchar_t *v8; // rsi
  HRESULT Instance; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  IUnknown *pUnk; // [rsp+60h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+30h] BYREF

  v2 = *((_DWORD *)this + 56);
  switch ( v2 )
  {
    case 3:
      v7 = L"Microsoft.Mouse";
      v8 = L"1";
      ThemeSettingsTelemetry::ThemesMouseCursorInvoked();
LABEL_17:
      pUnk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      Instance = CoCreateInstance(
                   &CLSID_OpenControlPanel,
                   0LL,
                   0x800004u,
                   &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                   (LPVOID *)&pUnk);
      v5 = Instance;
      if ( Instance >= 0 )
      {
        Instance = CoAllowSetForegroundWindow(pUnk, 0LL);
        v5 = Instance;
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, const wchar_t *, _QWORD))pUnk->__vftable[1].QueryInterface)(
                       pUnk,
                       v7,
                       v8,
                       0LL);
          v5 = Instance;
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
            return 0LL;
          }
          v10 = 445LL;
        }
        else
        {
          v10 = 444LL;
        }
      }
      else
      {
        v10 = 443LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      return v5;
    case 2:
      v7 = L"Microsoft.Sound";
      v8 = L"2";
      ThemeSettingsTelemetry::ThemesSoundsInvoked();
      goto LABEL_17;
    case 1:
      ThemeSettingsTelemetry::ThemesColorInvoked();
      break;
    default:
      if ( v2 )
        return 0LL;
      ThemeSettingsTelemetry::ThemesBackgroundInvoked();
      break;
  }
  v3 = L"page=SettingsPageColors&internal=true";
  if ( v2 != 1 )
    v3 = L"page=SettingsPageBackground&internal=true";
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_2e941141_7f97_4756_ba1d_9decde894a3d, &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 464LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, const wchar_t *, _QWORD, IUnknown **))(*(_QWORD *)ppv + 24LL))(
         ppv,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         v3,
         0LL,
         &pUnk);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 467LL;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
