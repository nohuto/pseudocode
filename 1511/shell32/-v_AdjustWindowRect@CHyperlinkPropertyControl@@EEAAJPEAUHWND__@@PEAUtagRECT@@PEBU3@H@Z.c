/*
 * XREFs of ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18032BB80
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x18046B334 (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x18046B3E0 (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x18046B4DC (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::v_AdjustWindowRect(
        CHyperlinkPropertyControl *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4)
{
  int FontLineHeight; // eax

  FontLineHeight = GetFontLineHeight(a2, 0LL, 0LL);
  AdjustRectForPropCtrlFlags(*((_DWORD *)this + 36), a3->right - a3->left, FontLineHeight, a3);
  AdjustRectToFit(a3, a4);
  return 0LL;
}
