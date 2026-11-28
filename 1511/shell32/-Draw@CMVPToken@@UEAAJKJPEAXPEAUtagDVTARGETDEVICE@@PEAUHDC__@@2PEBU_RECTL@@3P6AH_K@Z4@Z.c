/*
 * XREFs of ?Draw@CMVPToken@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@2PEBU_RECTL@@3P6AH_K@Z4@Z @ 0x180398CF0
 * Callers:
 *     <none>
 * Callees:
 *     SHExtTextOutW @ 0x180139D14 (SHExtTextOutW.c)
 *     ?_GetFont@CMVPToken@@AEAAPEAUHFONT__@@XZ @ 0x18039C014 (-_GetFont@CMVPToken@@AEAAPEAUHFONT__@@XZ.c)
 */

__int64 __fastcall CMVPToken::Draw(
        CMVPToken *this,
        __int64 a2,
        __int64 a3,
        void *a4,
        struct tagDVTARGETDEVICE *a5,
        HDC a6,
        HDC hdc,
        RECT *a8)
{
  COLORREF SysColor; // ebx
  HFONT Font; // rax
  HGDIOBJ v11; // rdi
  UINT v12; // ebx
  UINT v13; // eax

  SysColor = GetSysColor(8);
  Font = CMVPToken::_GetFont((CMVPToken *)((char *)this - 8));
  v11 = SelectObject(hdc, Font);
  SetTextAlign(hdc, 8u);
  SetTextColor(hdc, SysColor);
  v12 = 0;
  if ( (GetWindowLongW(*((HWND *)this + 9), -20) & 0x2000) != 0 )
    v12 = 128;
  v13 = lstrlenW(*((LPCWSTR *)this + 3));
  SHExtTextOutW(hdc, a8->left, a8->bottom, v12, a8, *((LPCWSTR *)this + 3), v13);
  SelectObject(hdc, v11);
  return 0LL;
}
