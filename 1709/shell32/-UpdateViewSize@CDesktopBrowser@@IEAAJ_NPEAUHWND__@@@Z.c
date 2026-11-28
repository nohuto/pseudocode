/*
 * XREFs of ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x18004F964
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18004F270 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x18004F698 (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x18004FEE0 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x18004FA64 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18004FC24 (-SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     SHMapWindowRects @ 0x1800846A8 (SHMapWindowRects.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::UpdateViewSize(HWND *this, __int64 a2, HWND a3)
{
  unsigned int v5; // edx
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-148h]
  tagRECT Rect; // [rsp+40h] [rbp-128h] BYREF
  struct tagRECT v11; // [rsp+50h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  GetClientRect(this[17], &Rect);
  SetWindowPos(this[18], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v5 = *((_DWORD *)this + 75);
  if ( v5 >= 0x10 )
    return 0LL;
  if ( !CDesktopBrowser::GetViewRectsMinusToolbar((CDesktopBrowser *)this, v5, &v11) )
    return 0LL;
  SHMapWindowRects(a3, this[18]);
  v6 = CDesktopBrowser::SetDesktopWorkAreas((CDesktopBrowser *)this, a3, &v11);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x6CE,
    (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
    (const char *)(unsigned int)v6,
    v9);
  return v7;
}
