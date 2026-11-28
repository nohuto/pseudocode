/*
 * XREFs of ?GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA?AUtagSIZE@@XZ @ 0x180121E24
 * Callers:
 *     ?EnsureMinimumSpace@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXPEBUtagSIZE@@@Z @ 0x180121FA4 (-EnsureMinimumSpace@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXPEBUtagSIZE@@@Z.c)
 *     ?OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x180122030 (-OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI.c)
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180122390 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180075D7C (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x180123480 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ??1ValueRef@@QEAA@XZ @ 0x1801236CC (--1ValueRef@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

struct tagSIZE __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::GetPhysicalMinSize(
        Microsoft::Windows::FileExplorer::Banners::Banner *this,
        _DWORD *a2)
{
  int Int; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  struct DirectUI::Element *Root; // rax
  __int64 v10; // rax
  HWND v11; // rax
  struct DirectUI::Element *v12; // rax
  __int64 v13; // rax
  HWND v14; // rax
  struct tagSIZE result; // rax
  int v16[2]; // [rsp+20h] [rbp-18h] BYREF

  Int = 0;
  v5 = StrToID(L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
  {
    *(_QWORD *)v16 = DirectUI::Element::GetValue(
                       Descendent,
                       (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
                       2,
                       0LL);
    Int = DirectUI::Value::GetInt(*(DirectUI::Value **)v16);
    ValueRef::~ValueRef((ValueRef *)v16);
  }
  if ( *((_BYTE *)this + 209) )
  {
    v7 = StrToID(L"BannerLogo");
    v8 = DirectUI::Element::FindDescendent(this, v7);
    if ( v8 )
    {
      *(_QWORD *)v16 = DirectUI::Element::GetValue(
                         v8,
                         (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
                         2,
                         0LL);
      Int += DirectUI::Value::GetRect(*(DirectUI::Value **)v16)->left;
      ValueRef::~ValueRef((ValueRef *)v16);
    }
    Root = DirectUI::Element::GetRoot(this);
    v10 = element_cast<DirectUI::HWNDElement>(Root);
    v16[0] = 58;
    v11 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 360LL))(v10);
    SHLogicalToPhysicalDPI(v11, v16, 0LL);
    Int += v16[0];
  }
  *a2 = Int;
  v12 = DirectUI::Element::GetRoot(this);
  v13 = element_cast<DirectUI::HWNDElement>(v12);
  v16[0] = 132;
  v14 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 360LL))(v13);
  SHLogicalToPhysicalDPI(v14, v16, 0LL);
  result = (struct tagSIZE)a2;
  a2[1] = v16[0];
  return result;
}
