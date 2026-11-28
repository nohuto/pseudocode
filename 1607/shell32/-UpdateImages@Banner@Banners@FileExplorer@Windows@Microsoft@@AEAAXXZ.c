/*
 * XREFs of ?UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18057A0B4
 * Callers:
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x180121B40 (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x180122030 (-OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x1800488CC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x180123480 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ??1ValueRef@@QEAA@XZ @ 0x1801236CC (--1ValueRef@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18025C31C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1802C6688 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?GetBackgroundBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18057B944 (-GetBackgroundBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHB.c)
 *     ?GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18057BFA8 (-GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP_.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::UpdateImages(
        Microsoft::Windows::FileExplorer::Banners::BannerData **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rdi
  struct DirectUI::Element *Root; // rax
  __int64 v6; // rax
  HWND v7; // rax
  void **v8; // rax
  int LogoBitmap; // eax
  HBITMAP v10; // rcx
  bool v11; // zf
  struct DirectUI::Value *Graphic; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rdi
  struct DirectUI::Element *v16; // rax
  __int64 v17; // rax
  HWND v18; // rax
  void **v19; // rax
  int BackgroundBitmap; // eax
  struct DirectUI::Value *v21; // rax
  struct tagSIZE v22; // [rsp+30h] [rbp-20h] BYREF
  HBITMAP v23; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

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
      v22 = (struct tagSIZE)0x3A0000003ALL;
      Root = DirectUI::Element::GetRoot((DirectUI::Element *)this);
      v6 = element_cast<DirectUI::HWNDElement>((__int64)Root);
      v7 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
      SHLogicalToPhysicalDPI(v7, &v22);
      v23 = 0LL;
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>::operator&((void **)&v23);
      LogoBitmap = Microsoft::Windows::FileExplorer::Banners::BannerData::GetLogoBitmap(this[25], v22, (HBITMAP *)v8);
      if ( LogoBitmap < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF1,
          (__int64)"shell\\shell32\\banners\\banner.cpp",
          (const char *)(unsigned int)LogoBitmap);
      v10 = v23;
      v11 = v23 == 0LL;
      *((_BYTE *)this + 209) = v23 != 0LL;
      if ( !v11 )
      {
        Graphic = DirectUI::Value::CreateGraphic(v10, 2u, 0xFFFFFFFF, 0, 0, 0);
        v22 = (struct tagSIZE)Graphic;
        *((_BYTE *)this + 209) = Graphic != 0LL;
        if ( Graphic )
        {
          v23 = 0LL;
          DirectUI::Element::SetValue(
            v4,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
            1,
            Graphic);
        }
        ValueRef::~ValueRef((DirectUI::Value **)&v22);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>((void **)&v23);
    }
    v13 = StrToID(L"BannerBackground");
    v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v13);
    v15 = v14;
    if ( v14 )
    {
      DirectUI::Element::RemoveLocalValue(
        v14,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
      v22 = (struct tagSIZE)0x8400000092LL;
      v16 = DirectUI::Element::GetRoot((DirectUI::Element *)this);
      v17 = element_cast<DirectUI::HWNDElement>((__int64)v16);
      v18 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 360LL))(v17);
      SHLogicalToPhysicalDPI(v18, &v22);
      v23 = 0LL;
      v19 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>::operator&((void **)&v23);
      BackgroundBitmap = Microsoft::Windows::FileExplorer::Banners::BannerData::GetBackgroundBitmap(
                           this[25],
                           v22,
                           (HBITMAP *)v19);
      if ( BackgroundBitmap < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x107,
          (__int64)"shell\\shell32\\banners\\banner.cpp",
          (const char *)(unsigned int)BackgroundBitmap);
      if ( v23 )
      {
        v21 = DirectUI::Value::CreateGraphic(v23, 2u, 0xFFFFFFFF, 0, 0, 0);
        v22 = (struct tagSIZE)v21;
        if ( v21 )
        {
          v23 = 0LL;
          DirectUI::Element::SetValue(
            v15,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
            1,
            v21);
        }
        ValueRef::~ValueRef((DirectUI::Value **)&v22);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>((void **)&v23);
    }
  }
}
