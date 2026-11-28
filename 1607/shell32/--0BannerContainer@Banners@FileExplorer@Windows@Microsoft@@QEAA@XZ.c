/*
 * XREFs of ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1801222D0
 * Callers:
 *     ??$FrameModule_CreateImpl@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18008B33C (--$FrameModule_CreateImpl@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@Y.c)
 * Callees:
 *     ??0CFrameModule@@QEAA@XZ @ 0x180113A60 (--0CFrameModule@@QEAA@XZ.c)
 */

Microsoft::Windows::FileExplorer::Banners::BannerContainer *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::BannerContainer(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  CFrameModule::CFrameModule(this);
  *(_QWORD *)this = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `IFrameModule'};
  *((_QWORD *)this + 28) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 30) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `IBannerUI'};
  *((_QWORD *)this + 31) = 0LL;
  *((_BYTE *)this + 256) = 0;
  return this;
}
