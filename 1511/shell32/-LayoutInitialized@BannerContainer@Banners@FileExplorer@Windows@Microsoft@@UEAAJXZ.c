/*
 * XREFs of ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x18000C840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CF3B0 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$IsSubclassOf@VBanner@Banners@FileExplorer@Windows@Microsoft@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1805CFF98 (--$IsSubclassOf@VBanner@Banners@FileExplorer@Windows@Microsoft@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x1805D026C (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized(IUnknown **this)
{
  DirectUI::Element *v2; // rsi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  Microsoft::Windows::FileExplorer::Banners::Banner *v5; // r14
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *v9; // rdi
  int v10; // eax
  int updated; // eax
  int v12; // edx
  struct IShellFolder *v13; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v2 = (DirectUI::Element *)(this - 28);
  v3 = StrToID(L"Banner");
  Descendent = DirectUI::Element::FindDescendent(v2, v3);
  v5 = Descendent;
  if ( !Descendent || !(unsigned int)IsSubclassOf<Microsoft::Windows::FileExplorer::Banners::Banner>(Descendent) )
    return 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(*(this - 2), &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    v9 = ppvOut;
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v13);
    v10 = (*(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)v9 + 40LL))(
            v9,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v13);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x9D,
        (unsigned int)"shell\\shell32\\banners\\banner.cpp",
        (const char *)(unsigned int)v10,
        (int)v13);
      Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v13);
      goto LABEL_8;
    }
    updated = Microsoft::Windows::FileExplorer::Banners::Banner::UpdateLocation(v5, v13);
    v12 = -3;
    if ( updated >= 0 )
      v12 = 1;
    DirectUI::Element::SetLayoutPos(v2, v12);
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x9A,
    (unsigned int)"shell\\shell32\\banners\\banner.cpp",
    (const char *)(unsigned int)v7,
    (int)v13);
LABEL_8:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
  return v8;
}
