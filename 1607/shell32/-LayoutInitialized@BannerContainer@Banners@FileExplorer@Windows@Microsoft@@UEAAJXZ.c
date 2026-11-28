/*
 * XREFs of ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180122390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanShowBanners@Banner@Banners@FileExplorer@Windows@Microsoft@@SA_NXZ @ 0x18003E8F8 (-CanShowBanners@Banner@Banners@FileExplorer@Windows@Microsoft@@SA_NXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18007FC04 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??$element_cast@VBanner@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBanner@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x18008BA64 (--$element_cast@VBanner@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBanner@Banners@FileExplo.c)
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x180121B40 (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA?AUtagSIZE@@XZ @ 0x180121E24 (-GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA-AUtagSIZE@@XZ.c)
 *     ?SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z @ 0x180122628 (-SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@U?$IVector@PEAUIUXCategory@UX@Networking@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18025B970 (--1-$ComPtr@U-$IVector@PEAUIUXCategory@UX@Networking@Windows@@@Collections@Foundation@Windows@@@.c)
 *     ?ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x180579298 (-ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  DirectUI::Element *v1; // rdi
  DirectUI::Element *Parent; // rax
  struct DirectUI::IElementListener *v4; // rdx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rax
  Microsoft::Windows::FileExplorer::Banners::Banner *v8; // r14
  HRESULT v10; // eax
  unsigned int v11; // esi
  int v12; // eax
  struct IShellFolder *v13; // rcx
  struct IShellFolder *v14; // rcx
  struct IShellFolder *v15; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  DirectUI::Element *v17; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v1 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 224);
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(
    (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 224),
    0);
  if ( !*((_BYTE *)this + 32) )
  {
    Parent = DirectUI::Element::GetParent(v1);
    if ( Parent )
    {
      if ( v1 )
        v4 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this + 8);
      else
        v4 = 0LL;
      DirectUI::Element::AddListener(Parent, v4);
      *((_BYTE *)this + 32) = 1;
    }
  }
  v5 = StrToID(L"Banner");
  Descendent = DirectUI::Element::FindDescendent(v1, v5);
  v7 = element_cast<Microsoft::Windows::FileExplorer::Banners::Banner>((__int64)Descendent);
  v8 = (Microsoft::Windows::FileExplorer::Banners::Banner *)v7;
  if ( v7 )
  {
    Microsoft::Windows::FileExplorer::Banners::Banner::ClosePreviousBanner(v7, 2LL);
    if ( !Microsoft::Windows::FileExplorer::Banners::Banner::CanShowBanners() )
      return 2147943660LL;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    v10 = IUnknown_QueryService(
            *((IUnknown **)this - 2),
            &IID_IFolderView,
            &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
            &ppvOut);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CC,
        (__int64)"shell\\shell32\\banners\\banner.cpp",
        (const char *)(unsigned int)v10);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>::~ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>(&ppvOut);
      return v11;
    }
    v15 = 0LL;
    v12 = (*(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)ppvOut + 40LL))(
            ppvOut,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v15);
    v11 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CF,
        (__int64)"shell\\shell32\\banners\\banner.cpp",
        (const char *)(unsigned int)v12);
      v13 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        ((void (__fastcall *)(struct IShellFolder *))v13->lpVtbl->Release)(v13);
      }
      goto LABEL_15;
    }
    Microsoft::Windows::FileExplorer::Banners::Banner::GetPhysicalMinSize(v8, &v17);
    if ( !*((_DWORD *)this + 6) && !*((_DWORD *)this + 7)
      || *((_DWORD *)this + 6) >= (int)v17 && *((_DWORD *)this + 7) >= SHIDWORD(v17) )
    {
      v18 = 0;
      v17 = v1;
      DirectUI::Element::StartDefer(v1, &v18);
      if ( (int)Microsoft::Windows::FileExplorer::Banners::Banner::UpdateLocation(
                  (struct Microsoft::Windows::FileExplorer::Banners::BannerData **)v8,
                  (IUnknown *)v15) >= 0 )
        Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(v1, 1);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v17);
    }
    v14 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      ((void (__fastcall *)(struct IShellFolder *))v14->lpVtbl->Release)(v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>::~ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>(&ppvOut);
  }
  return 0LL;
}
