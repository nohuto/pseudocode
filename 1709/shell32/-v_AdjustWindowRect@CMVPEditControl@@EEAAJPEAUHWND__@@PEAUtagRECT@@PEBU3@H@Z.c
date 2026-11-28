/*
 * XREFs of ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1802CBCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18000C06C (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x1803931FC (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x1803932A4 (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x180393394 (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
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
  int v10; // r15d
  int FontLineHeight; // eax
  int v13; // ebp
  int v14; // edi
  HFONT v15; // rdx
  HWND Font; // rax
  int v17; // eax
  LONG top; // edx
  int v19; // eax
  int v20; // ecx

  v5 = (HWND)*((_QWORD *)this + 44);
  v7 = a2;
  v10 = 0;
  if ( v5 )
    v7 = v5;
  FontLineHeight = GetFontLineHeight(v7, 0LL, 0LL);
  v13 = 7 * FontLineHeight;
  v14 = FontLineHeight;
  Font = CPropertyControlBase::GetFont(this, v15);
  v17 = GetFontLineHeight(a2, (HFONT)Font, 0LL);
  AdjustRectForPropCtrlFlags(*((_DWORD *)this + 36), lprc->right - lprc->left, v17, lprc);
  if ( (a5 & 6) != 0 )
    InflateRect(lprc, 1, 0);
  AdjustRectToFit(lprc, a4);
  top = lprc->top;
  if ( lprc->bottom - top - v14 >= 0 )
    v10 = lprc->bottom - top - v14;
  if ( (*((_BYTE *)this + 705) & 2) != 0 )
  {
    v19 = v13;
    v20 = *((_DWORD *)this + 169) - *((_DWORD *)this + 167);
    if ( v13 >= v20 )
      v19 = *((_DWORD *)this + 169) - *((_DWORD *)this + 167);
    if ( v14 <= v19 )
    {
      v14 = *((_DWORD *)this + 169) - *((_DWORD *)this + 167);
      if ( v13 < v20 )
        v14 = v13;
    }
  }
  lprc->bottom = v14 + top + v10;
  AdjustRectToFit(lprc, a4);
  return 0LL;
}
