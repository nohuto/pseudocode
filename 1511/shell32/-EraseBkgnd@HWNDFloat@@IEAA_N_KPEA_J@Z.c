/*
 * XREFs of ?EraseBkgnd@HWNDFloat@@IEAA_N_KPEA_J@Z @ 0x18013EB94
 * Callers:
 *     ?_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x18013E460 (-_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall HWNDFloat::EraseBkgnd(HWND *this, HDC a2, __int64 *a3)
{
  DWORD v5; // edi
  bool v6; // si
  DWORD Layout; // eax
  tagPOINT point; // [rsp+20h] [rbp-30h] BYREF
  tagPOINT pt; // [rsp+28h] [rbp-28h] BYREF
  tagRECT rect; // [rsp+30h] [rbp-20h] BYREF

  point.x = 0;
  point.y = 0;
  v5 = -1;
  if ( DirectUI::Element::IsRTL((DirectUI::Element *)this) )
  {
    GetViewportOrgEx(a2, &point);
    GetClipBox(a2, &rect);
    pt.x = rect.right;
    pt.y = rect.top;
    LPtoDP(a2, &pt, 1);
    Layout = GetLayout(a2);
    v5 = Layout;
    if ( Layout != -1 )
      SetLayout(a2, Layout & 0xFFFFFFFE);
    SetViewportOrgEx(a2, pt.x + 1, point.y, 0LL);
  }
  v6 = DrawThemeParentBackground(this[26], a2, 0LL) == 0;
  if ( DirectUI::Element::IsRTL((DirectUI::Element *)this) )
  {
    if ( v5 != -1 )
      SetLayout(a2, v5);
    SetViewportOrgEx(a2, point.x, point.y, 0LL);
  }
  return v6;
}
