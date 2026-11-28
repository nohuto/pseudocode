/*
 * XREFs of ?OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x180122030
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180075D7C (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA?AUtagSIZE@@XZ @ 0x180121E24 (-GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA-AUtagSIZE@@XZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801233F4 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x180123480 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ??1ValueRef@@QEAA@XZ @ 0x1801236CC (--1ValueRef@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0AutoDefer@DirectUI@@QEAA@PEAVElement@1@@Z @ 0x18025BC2C (--0AutoDefer@DirectUI@@QEAA@PEAVElement@1@@Z.c)
 *     ??1AutoDefer@DirectUI@@QEAA@XZ @ 0x18025BC5C (--1AutoDefer@DirectUI@@QEAA@XZ.c)
 *     ?SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180579A44 (-SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18057A0B4 (-UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::OnPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::Banner *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  LONG right; // r15d
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *Root; // rax
  __int64 *v13; // rbx
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rax
  HWND v16; // rax
  __int64 v17; // rax
  HWND v18; // rax
  const struct tagSIZE *Extent; // rax
  bool v20; // bl
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  int v25; // eax
  int v26; // [rsp+30h] [rbp-38h] BYREF
  int v27[2]; // [rsp+38h] [rbp-30h] BYREF
  struct DirectUI::Value *v28; // [rsp+40h] [rbp-28h] BYREF
  _DWORD v29[4]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ExtentProp) )
  {
    right = 0;
    v10 = StrToID(L"BannerDescription");
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    if ( Descendent )
    {
      *(_QWORD *)v27 = DirectUI::Element::GetValue(
                         Descendent,
                         (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
                         2,
                         0LL);
      right = DirectUI::Value::GetRect(*(DirectUI::Value **)v27)->right;
      ValueRef::~ValueRef((ValueRef *)v27);
    }
    Microsoft::Windows::FileExplorer::Banners::Banner::GetPhysicalMinSize(this, v29);
    Root = DirectUI::Element::GetRoot(this);
    v13 = (__int64 *)element_cast<DirectUI::HWNDElement>(Root);
    v14 = DirectUI::Element::GetRoot(this);
    v15 = element_cast<DirectUI::HWNDElement>(v14);
    v27[0] = 146;
    v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
    SHLogicalToPhysicalDPI(v16, v27, 0LL);
    v17 = *v13;
    v26 = 24;
    v18 = (HWND)(*(__int64 (__fastcall **)(__int64 *))(v17 + 360))(v13);
    SHLogicalToPhysicalDPI(v18, &v26, 0LL);
    v28 = 0LL;
    Extent = DirectUI::Element::GetExtent(this, &v28);
    v20 = Extent->cx >= v29[0] + v27[0] + v26 - right;
    v21 = StrToID(L"BannerBackground");
    v22 = DirectUI::Element::FindDescendent(this, v21);
    if ( v22 )
      DirectUI::Element::SetVisible(v22, v20);
    ValueRef::~ValueRef((ValueRef *)&v28);
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ScaleFactorProp) )
  {
    DirectUI::AutoDefer::AutoDefer((DirectUI::AutoDefer *)v29, this);
    Microsoft::Windows::FileExplorer::Banners::Banner::UpdateImages(this);
    v23 = StrToID(L"BannerDescription");
    v24 = DirectUI::Element::FindDescendent(this, v23);
    if ( v24 )
    {
      v25 = Microsoft::Windows::FileExplorer::Banners::Banner::SetBodyTextHeight(this, v24);
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x56,
          (__int64)"shell\\shell32\\banners\\banner.cpp",
          (const char *)(unsigned int)v25);
    }
    DirectUI::AutoDefer::~AutoDefer((DirectUI::AutoDefer *)v29);
  }
  DirectUI::Button::OnPropertyChanged(this, a2, a3, a4, a5);
}
