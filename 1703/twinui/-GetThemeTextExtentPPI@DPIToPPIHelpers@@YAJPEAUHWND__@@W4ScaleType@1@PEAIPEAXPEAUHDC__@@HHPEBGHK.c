/*
 * XREFs of ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1804B705C
 * Callers:
 *     s_DrawThemeTextPPIAware @ 0x1804B5A54 (s_DrawThemeTextPPIAware.c)
 *     s_OnMeasureItem @ 0x1804B69C8 (s_OnMeasureItem.c)
 * Callees:
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1800CCCD0 (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall DPIToPPIHelpers::GetThemeTextExtentPPI(
        HWND__ *hwnd,
        DPIToPPIHelpers::ScaleType type,
        unsigned int *pnForcedDpi,
        void *hTheme,
        HDC__ *hdc,
        int iStateId,
        int pszText,
        wchar_t *cchCharCount,
        int dwTextFlags,
        unsigned int pOptions,
        _DTTOPTS *pBoundingRect,
        tagRECT *pExtentRect,
        tagRECT *hwnd_0)
{
  unsigned int dwFlags; // ebx
  HRESULT result; // eax
  int v19; // [rsp+28h] [rbp-E0h]
  _DTTOPTS dttOpts; // [rsp+70h] [rbp-98h] BYREF
  tagRECT rcRect; // [rsp+C0h] [rbp-48h] BYREF

  dwFlags = 0;
  *(_QWORD *)&rcRect.left = 0LL;
  *(_QWORD *)&rcRect.right = 0LL;
  if ( pExtentRect )
    rcRect = *pExtentRect;
  memset_0(&dttOpts, 0, sizeof(dttOpts));
  dttOpts.dwSize = 72;
  if ( pBoundingRect )
    dwFlags = pBoundingRect->dwFlags;
  dttOpts.dwFlags = dwFlags | 0x200;
  result = DPIToPPIHelpers::DrawThemeTextExPPI(
             hwnd,
             type,
             pnForcedDpi,
             hTheme,
             hdc,
             v19,
             pszText,
             cchCharCount,
             dwTextFlags,
             pOptions | 0x400,
             &rcRect,
             &dttOpts);
  *hwnd_0 = rcRect;
  return result;
}
