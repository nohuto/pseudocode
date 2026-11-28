/*
 * XREFs of ?FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ @ 0x18036F340
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180111EFC (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shel.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1801120C8 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$KeyboardFocusActivity@I@SoftLandingTelemetry@@SAX$$QEAI@Z @ 0x18036EBC0 (--$KeyboardFocusActivity@I@SoftLandingTelemetry@@SAX$$QEAI@Z.c)
 *     ?SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ @ 0x180370A94 (-SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::FocusHotkeyInvoked(CSoftLandingExperienceManager *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // eax
  struct Windows::Foundation::Collections::IPropertySet *v5; // r9
  int v6; // eax
  int v8; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+28h] [rbp-40h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  HSTRING v11; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = -2LL;
  if ( *((_DWORD *)this + 68) > 1u )
    return 0LL;
  v8 = *((_DWORD *)this + 97);
  SoftLandingTelemetry::KeyboardFocusActivity<unsigned int>((__int64)&v8);
  v2 = *((_DWORD *)this + 97);
  if ( !v2 )
    goto LABEL_7;
  v3 = v2 - 1;
  if ( !v3 )
  {
    *((_DWORD *)this + 96) = 0;
    *((_DWORD *)this + 97) = 2;
    CSoftLandingExperienceManager::SetFocusToAnchorUI((CSoftLandingExperienceManager *)((char *)this - 48));
    return 0LL;
  }
  if ( v3 == 1 )
  {
    *((_DWORD *)this + 96) = 0;
LABEL_7:
    *((_DWORD *)this + 97) = 1;
    v4 = CSingleViewShellExperience::NavigateView((__int64)this + 56, 5u);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x119,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    v11 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"FocusHotkeyInvoked", 0x13u, 0x12u);
    v6 = CSingleViewShellExperience::Reactivate((CSoftLandingExperienceManager *)((char *)this + 56), v11, 0LL, v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11A,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    v11 = 0LL;
  }
  return 0LL;
}
