/*
 * XREFs of ?SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804D1818
 * Callers:
 *     ?OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x180009F10 (-OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI.c)
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x180009FD4 (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18000A260 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x1804B7918 (-DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::SetBodyTextHeight(
        Microsoft::Windows::FileExplorer::Banners::Banner *this,
        struct DirectUI::Element *a2)
{
  struct DirectUI::Element *Root; // rax
  __int64 v4; // rax
  HWND v5; // rax
  unsigned int LastError; // ebx
  HDC DC; // rax
  const char *v8; // r9
  HDC v9; // rdi
  int TextLineHeight; // eax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Root = DirectUI::Element::GetRoot(this);
  v4 = element_cast<DirectUI::HWNDElement>((__int64)Root);
  v5 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 360LL))(v4);
  if ( v5 )
  {
    DC = GetDC(v5);
    v9 = DC;
    if ( DC )
    {
      TextLineHeight = DUI_GetTextLineHeight(DC, a2);
      if ( TextLineHeight )
      {
        v11 = DirectUI::Element::SetHeight(a2, 3 * TextLineHeight);
        LastError = v11;
        if ( v11 >= 0 )
          LastError = 0;
        else
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x13E,
            (__int64)"shell\\shell32\\banners\\banner.cpp",
            (const char *)(unsigned int)v11);
      }
      else
      {
        LastError = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13D,
          (__int64)"shell\\shell32\\banners\\banner.cpp",
          (const char *)0x80070490LL);
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x13A,
                    (__int64)"shell\\shell32\\banners\\banner.cpp",
                    v8);
    }
    if ( v9 )
      ReleaseDC(0LL, v9);
  }
  else
  {
    LastError = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x137,
      (__int64)"shell\\shell32\\banners\\banner.cpp",
      (const char *)0x80070490LL);
  }
  return LastError;
}
