/*
 * XREFs of ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1802D5ECC
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802D21F0 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802D68A0 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180156BE8 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAAJPEBG0PEAPEAUIShellItem@@@Z @ 0x1802D04C0 (-GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAAJPEBG0PEAPEAUIShellIte.c)
 *     ?IgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ @ 0x1802D1238 (-IgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1802D5D1C (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1802D80F8 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Foundation::IUriRuntimeClass *a2,
        const unsigned __int16 *a3,
        struct IShellItem **a4)
{
  int Lpcwstr; // ebx
  const WCHAR *StringRawBuffer; // rax
  int ShellItemForDefaultBrowserForUrl; // eax
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v13; // [rsp+38h] [rbp-28h] BYREF
  PCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v15[3]; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+80h] [rbp+20h] BYREF

  v15[1] = (unsigned __int16 *)-2LL;
  if ( *((_BYTE *)this + 57) )
    Lpcwstr = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
  else
    Lpcwstr = 0;
  if ( Lpcwstr >= 0 )
  {
    string = 0LL;
    Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
                a2,
                &string);
    if ( Lpcwstr >= 0 )
    {
      Lpcwstr = Windows::Internal::String::GetLpcwstr(&string, &pszPath);
      if ( Lpcwstr >= 0 )
      {
        v13 = 0LL;
        Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 88LL))(
                    a2,
                    &v13);
        if ( Lpcwstr >= 0 )
        {
          Lpcwstr = Windows::Internal::String::GetLpcwstr(&v13, (PCWSTR *)v15);
          if ( Lpcwstr >= 0 )
          {
            ppv = 0LL;
            if ( *((_QWORD *)this + 2)
              && (StrCmpICW((LPCWSTR)a3, L"http") || StrCmpICW((LPCWSTR)a3, L"https"))
              && CBrokeredLauncher::CLaunchHelper::IgnoreAppUriHandlers(this) )
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              ShellItemForDefaultBrowserForUrl = CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl(
                                                   this,
                                                   StringRawBuffer,
                                                   a3,
                                                   (struct IShellItem **)&ppv);
            }
            else
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
              ShellItemForDefaultBrowserForUrl = SHCreateItemFromParsingName(
                                                   pszPath,
                                                   0LL,
                                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                                   &ppv);
            }
            Lpcwstr = ShellItemForDefaultBrowserForUrl;
            if ( ShellItemForDefaultBrowserForUrl >= 0 )
            {
              if ( *((_BYTE *)this + 57) )
                Lpcwstr = CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed(
                            this,
                            (struct IShellItem *)ppv,
                            (const unsigned __int16 *)pszPath,
                            a3,
                            v15[0]);
              else
                Lpcwstr = 0;
              if ( Lpcwstr >= 0 )
                Lpcwstr = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellItem **))ppv)(
                            ppv,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            a4);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
          }
        }
        Windows::Internal::String::~String(&v13);
      }
    }
    Windows::Internal::String::~String(&string);
  }
  return (unsigned int)Lpcwstr;
}
