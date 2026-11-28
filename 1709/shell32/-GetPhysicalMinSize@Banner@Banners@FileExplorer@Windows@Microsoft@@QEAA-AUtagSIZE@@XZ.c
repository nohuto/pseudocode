/*
 * XREFs of ?GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA?AUtagSIZE@@XZ @ 0x18001BAD4
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x18001B700 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 *     ?EnsureMinimumSpace@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXPEBUtagSIZE@@@Z @ 0x18001BC84 (-EnsureMinimumSpace@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXPEBUtagSIZE@@@Z.c)
 *     ?OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x18001BD60 (-OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001BED8 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180093A24 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

struct tagSIZE __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::GetPhysicalMinSize(
        Microsoft::Windows::FileExplorer::Banners::Banner *this,
        _DWORD *a2)
{
  int Int; // esi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *Value; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  DirectUI::Value *v10; // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v12; // rax
  HWND v13; // rax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rax
  HWND v16; // rax
  struct tagSIZE result; // rax
  int v18; // [rsp+20h] [rbp-28h] BYREF

  Int = 0;
  v5 = StrToID(L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
  {
    Value = DirectUI::Element::GetValue(
              Descendent,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
              2,
              0LL);
    Int = DirectUI::Value::GetInt(Value);
    if ( Value )
      DirectUI::Value::Release(Value);
  }
  if ( *((_BYTE *)this + 209) )
  {
    v8 = StrToID(L"BannerLogo");
    v9 = DirectUI::Element::FindDescendent(this, v8);
    if ( v9 )
    {
      v10 = DirectUI::Element::GetValue(
              v9,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
              2,
              0LL);
      Int += DirectUI::Value::GetRect(v10)->left;
      if ( v10 )
        DirectUI::Value::Release(v10);
    }
    Root = DirectUI::Element::GetRoot(this);
    v12 = element_cast<DirectUI::HWNDElement>(Root);
    v18 = 58;
    v13 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 360LL))(v12);
    SHLogicalToPhysicalDPI(v13, &v18, 0LL);
    Int += v18;
  }
  *a2 = Int;
  v14 = DirectUI::Element::GetRoot(this);
  v15 = element_cast<DirectUI::HWNDElement>(v14);
  v18 = 132;
  v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
  SHLogicalToPhysicalDPI(v16, &v18, 0LL);
  result = (struct tagSIZE)a2;
  a2[1] = v18;
  return result;
}
