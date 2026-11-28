/*
 * XREFs of ?v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180337A60
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x180421D78 (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x180421E24 (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x180421F20 (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 */

__int64 __fastcall CDropListControlBase::v_AdjustWindowRect(
        CDropListControlBase *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        char a5)
{
  int FontLineHeight; // eax
  int v9; // ebx
  int v10; // ebx
  int SystemMetrics; // eax

  FontLineHeight = GetFontLineHeight(a2, 0LL, 0LL);
  AdjustRectForPropCtrlFlags(*((_DWORD *)this + 36), a3->right - a3->left, FontLineHeight, a3);
  if ( (a5 & 6) != 0 )
  {
    v9 = 2 * GetSystemMetrics(8);
    v10 = GetSystemMetrics(46) + v9;
    SystemMetrics = GetSystemMetrics(7);
    AdjustRectForPropCtrlFlags(80, a3->right + 2 * SystemMetrics - a3->left, v10 + a3->bottom - a3->top, a3);
  }
  AdjustRectToFit(a3, a4);
  return 0LL;
}
