/*
 * XREFs of ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180335C60
 * Callers:
 *     <none>
 * Callees:
 *     ImageList_GetIconSize @ 0x180190C90 (ImageList_GetIconSize.c)
 *     ImageList_Draw @ 0x18019353C (ImageList_Draw.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1803367E8 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x180421D78 (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CBooleanCheckMarkControl::WindowlessDraw(
        CBooleanCheckMarkControl *this,
        HDC a2,
        const struct tagRECT *pRect)
{
  void *v6; // rcx
  struct _IMAGELIST *v7; // rcx
  int cy; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+34h] [rbp-34h] BYREF
  int y[4]; // [rsp+38h] [rbp-30h] BYREF

  if ( *((_DWORD *)this + 3) )
  {
    v6 = (void *)*((_QWORD *)this + 3);
    if ( v6 )
    {
      DrawThemeBackground(v6, a2, 6, 0, pRect, 0LL);
    }
    else if ( (unsigned int)CBooleanCheckMarkControl::_EnsureImageList(this) )
    {
      v7 = (struct _IMAGELIST *)*((_QWORD *)this + 4);
      v10 = 0;
      cy = 0;
      ImageList_GetIconSize(v7, &v10, &cy);
      *(struct tagRECT *)y = *pRect;
      AdjustRectForPropCtrlFlags(80, v10, cy, (struct tagRECT *)y);
      ImageList_Draw(*((HIMAGELIST *)this + 4), 1, a2, y[0], y[1], 0);
    }
  }
  return 0LL;
}
