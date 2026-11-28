/*
 * XREFs of DPIToPPIHelpers::DrawThemeTextExLambda__lambda_a6e095e96b82d37a4e0810b2bac7ffb3___ @ 0x1804B6DCC
 * Callers:
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1800CCCD0 (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall DPIToPPIHelpers::DrawThemeTextExLambda__lambda_a6e095e96b82d37a4e0810b2bac7ffb3___(
        void *hTheme,
        HDC hdc,
        int iStateId,
        int pszText,
        const wchar_t *cchText,
        int dwTextFlags,
        DWORD pRect,
        tagRECT *pOptions,
        _DTTOPTS *lambda,
        DPIToPPIHelpers::DrawThemeTextExPPI::__l8::<lambda_a6e095e96b82d37a4e0810b2bac7ffb3> *a10)
{
  _DTTOPTS *p_dttOpts; // r8
  _DTTOPTS dttOpts; // [rsp+50h] [rbp-58h] BYREF

  memset_0(&dttOpts, 0, sizeof(dttOpts));
  p_dttOpts = &dttOpts;
  dttOpts.dwSize = 72;
  if ( lambda )
    p_dttOpts = lambda;
  p_dttOpts->dwFlags |= 0x3000u;
  p_dttOpts->pfnDrawTextCallback = (int (__fastcall *)(HDC__ *, wchar_t *, int, tagRECT *, unsigned int, __int64))CCLambdaAdapter<int (*)(HDC__ *,unsigned short *,int,tagRECT *,unsigned int,__int64),6>::Adapt<_lambda_a6e095e96b82d37a4e0810b2bac7ffb3_>;
  p_dttOpts->lParam = (__int64)a10;
  return DrawThemeTextEx(hTheme, hdc, 14, pszText, cchText, dwTextFlags, pRect, pOptions, p_dttOpts);
}
