/*
 * XREFs of ?_FillRectColor@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@1KW4FILLSTATES@@@Z @ 0x18032A8E4
 * Callers:
 *     ?_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z @ 0x18032A4D4 (-_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z.c)
 *     ?_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x18032A64C (-_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTAT.c)
 * Callees:
 *     SHExtTextOutW @ 0x180139D14 (SHExtTextOutW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDrawProgressBase::_FillRectColor(
        CDrawProgressBase *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        COLORREF color,
        int iStateId)
{
  unsigned int v10; // edi
  DWORD Layout; // eax
  LONG v12; // eax
  void *v13; // rcx
  COLORREF v14; // ebx
  RECT pRect; // [rsp+40h] [rbp-48h] BYREF

  pRect = *a4;
  v10 = 0;
  Layout = GetLayout(a2);
  if ( (*((_DWORD *)this + 9) & 0x200) != 0 && (Layout == -1 || (Layout & 1) == 0) )
  {
    v12 = a3->right + a3->left - a4->left;
    pRect.left = a3->right + a3->left - a4->right;
    pRect.right = v12;
  }
  v13 = (void *)*((_QWORD *)this + 6);
  if ( v13 )
  {
    return (unsigned int)DrawThemeBackground(v13, a2, 5, iStateId, &pRect, 0LL);
  }
  else
  {
    v14 = SetBkColor(a2, color);
    SHExtTextOutW(a2, 0, 0, 2u, &pRect, 0LL, 0);
    SetBkColor(a2, v14);
  }
  return v10;
}
