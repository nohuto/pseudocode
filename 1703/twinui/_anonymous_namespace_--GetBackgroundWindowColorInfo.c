/*
 * XREFs of _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x180345E88
 * Callers:
 *     ?s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803679A0 (-s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B4CA8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::IsHighContrastEnabled @ 0x180347B78 (_anonymous_namespace_--IsHighContrastEnabled.c)
 *     _anonymous_namespace_::IsTransparencyEnabled @ 0x180347D28 (_anonymous_namespace_--IsTransparencyEnabled.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::GetBackgroundWindowColorInfo(unsigned int *pColor, const unsigned int a2)
{
  HRESULT BOOLWithREGSAM; // eax
  bool v4; // bl
  bool IsTransparencyEnabled; // di
  bool IsHighContrastEnabled; // al
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  HRESULT (__fastcall *GetThemeColor)(ApplicationTheme::IAppThemeApiStatics *, ApplicationTheme::ThemeAccentColorVariant, Windows::UI::Color *); // rax
  Windows::UI::Color backgroundColor; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<ApplicationTheme::IAppThemeApiStatics> appThemeApiStatics; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  v15 = -2LL;
  *pColor = 0;
  backgroundColor = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"ColorPrevalence",
                     0,
                     (int *)&backgroundColor);
  if ( BOOLWithREGSAM < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xCEu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      BOOLWithREGSAM);
  v4 = backgroundColor != 0;
  IsTransparencyEnabled = anonymous_namespace_::IsTransparencyEnabled();
  IsHighContrastEnabled = anonymous_namespace_::IsHighContrastEnabled();
  if ( !v4 || IsHighContrastEnabled )
  {
    *pColor = IsTransparencyEnabled ? 2829099 : 2039583;
  }
  else
  {
    appThemeApiStatics.ptr_ = 0LL;
    v16.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v16,
      RuntimeClass_ApplicationTheme_AppThemeAPI,
      0x1Du,
      0x1Cu);
    hstr = v16.hstr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appThemeApiStatics);
    ActivationFactory = RoGetActivationFactory(hstr, &GUID_c5f80e59_a9fc_439d_9fc4_d290858e1867, &appThemeApiStatics);
    v9 = ActivationFactory;
    v16.hstr_ = 0LL;
    if ( ActivationFactory < 0 )
    {
      v10 = 254;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        ActivationFactory);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appThemeApiStatics);
      return v9;
    }
    GetThemeColor = appThemeApiStatics.ptr_->GetThemeColor;
    if ( IsTransparencyEnabled )
    {
      ActivationFactory = GetThemeColor(
                            appThemeApiStatics.ptr_,
                            ThemeAccentColorVariant_ThemeAccentDark2,
                            &backgroundColor);
      v9 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v10 = 260;
        goto LABEL_12;
      }
    }
    else
    {
      ActivationFactory = GetThemeColor(
                            appThemeApiStatics.ptr_,
                            ThemeAccentColorVariant_ThemeAccentDark1,
                            &backgroundColor);
      v9 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v10 = 265;
        goto LABEL_12;
      }
    }
    *pColor = backgroundColor.R | (backgroundColor.B << 16) | (backgroundColor.G << 8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appThemeApiStatics);
  }
  return 0LL;
}
