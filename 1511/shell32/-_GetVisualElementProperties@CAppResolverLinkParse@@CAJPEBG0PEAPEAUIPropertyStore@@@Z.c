/*
 * XREFs of ?_GetVisualElementProperties@CAppResolverLinkParse@@CAJPEBG0PEAPEAUIPropertyStore@@@Z @ 0x18015A130
 * Callers:
 *     ?_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z @ 0x180159C88 (-_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?ReadDefaultImmersiveBrowserVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A2E44 (-ReadDefaultImmersiveBrowserVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z.c)
 *     ?ReadDesktopTileVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A2EA0 (-ReadDesktopTileVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::_GetVisualElementProperties(char *a1, char *a2, struct IPropertyStore **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  bool v8; // di
  __int64 v10; // rdx
  HRESULT v11; // eax
  int DesktopTileVisualElementsManifest; // eax
  struct IPropertyStore *v13; // rax
  void *ppv[2]; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR v16[264]; // [rsp+248h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+480h] [rbp+378h]

  *a3 = 0LL;
  memset_0(pszPath, 0, 0x208uLL);
  v6 = StringCchCopyW((char *)pszPath, 260LL, a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = 428LL;
LABEL_18:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v6 = PathCchRemoveExtension(pszPath, 0x104uLL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = 429LL;
    goto LABEL_18;
  }
  v6 = StringCchCatW(pszPath, 260LL, (char *)L".VisualElementsManifest.xml");
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = 430LL;
    goto LABEL_18;
  }
  v8 = !PathIsNetworkPathW(pszPath) && !PathIsURLW(pszPath) && PathFileExistsW(pszPath);
  memset_0(v16, 0, 0x208uLL);
  if ( v8 )
  {
LABEL_14:
    v7 = -2147024894;
    if ( !v8 )
      return v7;
    goto LABEL_23;
  }
  v6 = StringCchCopyW((char *)v16, 260LL, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = 439LL;
    goto LABEL_18;
  }
  v6 = StringCchCatW(v16, 260LL, (char *)L"\\VisualElementsManifest.xml");
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = 440LL;
    goto LABEL_18;
  }
  if ( PathIsNetworkPathW(v16) || PathIsURLW(v16) || !PathFileExistsW(v16) )
    goto LABEL_14;
LABEL_23:
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
  v11 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
  v7 = v11;
  if ( v11 >= 0 )
  {
    if ( v8 )
      DesktopTileVisualElementsManifest = ReadDesktopTileVisualElementsManifest(
                                            pszPath,
                                            (struct IPropertyStore *)ppv[0]);
    else
      DesktopTileVisualElementsManifest = ReadDefaultImmersiveBrowserVisualElementsManifest(
                                            v16,
                                            (struct IPropertyStore *)ppv[0]);
    v7 = DesktopTileVisualElementsManifest;
    if ( DesktopTileVisualElementsManifest >= 0 )
    {
      v13 = (struct IPropertyStore *)ppv[0];
      ppv[0] = 0LL;
      *a3 = v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1C2,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
  return v7;
}
