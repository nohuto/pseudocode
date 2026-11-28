/*
 * XREFs of ?UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1804D29C8
 * Callers:
 *     ?OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x18001BD60 (-OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI.c)
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x18001BDFC (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001BED8 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1802177A0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?GetBackgroundBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1804D41B0 (-GetBackgroundBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHB.c)
 *     ?GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1804D4980 (-GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP_.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::UpdateImages(
        Microsoft::Windows::FileExplorer::Banners::BannerData **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // r14
  struct DirectUI::Element *Root; // rax
  __int64 v6; // rax
  HWND v7; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v8; // rcx
  int LogoBitmap; // eax
  HBITMAP v10; // rbx
  bool v11; // zf
  struct DirectUI::Value *Graphic; // rdi
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // r14
  struct DirectUI::Element *v16; // rax
  __int64 v17; // rax
  HWND v18; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v19; // rcx
  int BackgroundBitmap; // eax
  HGDIOBJ v21; // rbx
  struct DirectUI::Value *v22; // rax
  DirectUI::Value *v23; // rdi
  struct tagSIZE v24; // [rsp+30h] [rbp-20h] BYREF
  HGDIOBJ ho; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( this[25] )
  {
    v2 = StrToID(L"BannerLogo");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
    v4 = Descendent;
    if ( Descendent )
    {
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
      v24 = (struct tagSIZE)0x3A0000003ALL;
      Root = DirectUI::Element::GetRoot((DirectUI::Element *)this);
      v6 = element_cast<DirectUI::HWNDElement>((__int64)Root);
      v7 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
      SHLogicalToPhysicalDPI(v7, &v24);
      v8 = this[25];
      ho = 0LL;
      LogoBitmap = Microsoft::Windows::FileExplorer::Banners::BannerData::GetLogoBitmap(v8, v24, (HBITMAP *)&ho);
      if ( LogoBitmap < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF8,
          (__int64)"shell\\shell32\\banners\\banner.cpp",
          (const char *)(unsigned int)LogoBitmap);
      v10 = (HBITMAP)ho;
      v11 = ho == 0LL;
      *((_BYTE *)this + 209) = ho != 0LL;
      if ( !v11 )
      {
        Graphic = DirectUI::Value::CreateGraphic(v10, 2u, 0xFFFFFFFF, 0, 0, 0);
        *((_BYTE *)this + 209) = Graphic != 0LL;
        if ( Graphic )
        {
          v10 = 0LL;
          DirectUI::Element::SetValue(
            v4,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
            1,
            Graphic);
          DirectUI::Value::Release(Graphic);
        }
        if ( v10 )
          DeleteObject(v10);
      }
    }
    v13 = StrToID(L"BannerBackground");
    v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v13);
    v15 = v14;
    if ( v14 )
    {
      DirectUI::Element::RemoveLocalValue(
        v14,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
      v24 = (struct tagSIZE)0x8400000092LL;
      v16 = DirectUI::Element::GetRoot((DirectUI::Element *)this);
      v17 = element_cast<DirectUI::HWNDElement>((__int64)v16);
      v18 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 360LL))(v17);
      SHLogicalToPhysicalDPI(v18, &v24);
      v19 = this[25];
      ho = 0LL;
      BackgroundBitmap = Microsoft::Windows::FileExplorer::Banners::BannerData::GetBackgroundBitmap(
                           v19,
                           v24,
                           (HBITMAP *)&ho);
      if ( BackgroundBitmap < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x10E,
          (__int64)"shell\\shell32\\banners\\banner.cpp",
          (const char *)(unsigned int)BackgroundBitmap);
      v21 = ho;
      if ( ho )
      {
        v22 = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
        v23 = v22;
        if ( v22 )
        {
          v21 = 0LL;
          DirectUI::Element::SetValue(
            v15,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
            1,
            v22);
          DirectUI::Value::Release(v23);
        }
        if ( v21 )
          DeleteObject(v21);
      }
    }
  }
}
