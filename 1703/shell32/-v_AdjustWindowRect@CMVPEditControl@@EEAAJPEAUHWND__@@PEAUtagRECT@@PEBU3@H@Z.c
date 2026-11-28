/*
 * XREFs of ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1802CDEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180031B14 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x18039139C (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x180391444 (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x180391534 (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::v_AdjustWindowRect(
        CMVPEditControl *this,
        HWND a2,
        LPRECT lprc,
        const struct tagRECT *a4,
        char a5)
{
  HWND v5; // rax
  HWND v7; // rcx
  int FontLineHeight; // eax
  int v12; // ebp
  int v13; // edi
  HFONT v14; // rdx
  HWND Font; // rax
  int v16; // eax
  LONG top; // r8d
  int v18; // edx
  int v19; // ecx
  int v20; // eax

  v5 = (HWND)*((_QWORD *)this + 44);
  v7 = a2;
  if ( v5 )
    v7 = v5;
  FontLineHeight = GetFontLineHeight(v7, 0LL, 0LL);
  v12 = 7 * FontLineHeight;
  v13 = FontLineHeight;
  Font = CPropertyControlBase::GetFont(this, v14);
  v16 = GetFontLineHeight(a2, (HFONT)Font, 0LL);
  AdjustRectForPropCtrlFlags(*((_DWORD *)this + 36), lprc->right - lprc->left, v16, lprc);
  if ( (a5 & 6) != 0 )
    InflateRect(lprc, 1, 0);
  AdjustRectToFit(lprc, a4);
  top = lprc->top;
  v18 = lprc->bottom - top - v13;
  if ( v18 < 0 )
    v18 = 0;
  if ( (*((_BYTE *)this + 705) & 2) != 0 )
  {
    v19 = *((_DWORD *)this + 169) - *((_DWORD *)this + 167);
    v20 = v19;
    if ( v12 < v19 )
      v20 = v12;
    if ( v13 <= v20 )
    {
      v13 = *((_DWORD *)this + 169) - *((_DWORD *)this + 167);
      if ( v12 < v19 )
        v13 = v12;
    }
  }
  lprc->bottom = v18 + top + v13;
  AdjustRectToFit(lprc, a4);
  return 0LL;
}
