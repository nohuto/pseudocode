/*
 * XREFs of ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1800CCCD0
 * Callers:
 *     s_DrawThemeTextPPIAware @ 0x1804B5A54 (s_DrawThemeTextPPIAware.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1804B705C (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     DPIToPPIHelpers::DrawThemeTextExLambda__lambda_a6e095e96b82d37a4e0810b2bac7ffb3___ @ 0x1804B6DCC (DPIToPPIHelpers--DrawThemeTextExLambda__lambda_a6e095e96b82d37a4e0810b2bac7ffb3___.c)
 */

HRESULT __fastcall DPIToPPIHelpers::DrawThemeTextExPPI(
        HWND__ *hwnd,
        DPIToPPIHelpers::ScaleType type,
        unsigned int *pnForcedDpi,
        void *hTheme,
        HDC hdc,
        int iStateId,
        int pszText,
        const wchar_t *cchText,
        int dwTextFlags,
        unsigned int pRect,
        tagRECT *pOptions,
        _DTTOPTS *hwnd_0)
{
  HDC__ *v12; // rdi
  const wchar_t *v13; // r14
  tagRECT *v14; // r15
  _DTTOPTS *v16; // r12
  HGDIOBJ CurrentObject; // rbx
  int v18; // r8d
  int lfEscapement; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+60h] [rbp-A8h]
  __int128 v22; // [rsp+70h] [rbp-98h]
  unsigned int **v23; // [rsp+80h] [rbp-88h]
  DPIToPPIHelpers::DrawThemeTextExPPI::__l8::<lambda_a6e095e96b82d37a4e0810b2bac7ffb3> v24; // [rsp+88h] [rbp-80h] BYREF
  tagLOGFONTW lfIncoming; // [rsp+B0h] [rbp-58h] BYREF
  HWND__ *v26; // [rsp+168h] [rbp+60h] BYREF
  DPIToPPIHelpers::ScaleType v27; // [rsp+170h] [rbp+68h] BYREF
  unsigned int *v28; // [rsp+178h] [rbp+70h] BYREF

  v28 = pnForcedDpi;
  v27 = type;
  v26 = hwnd;
  v12 = hdc;
  v13 = cchText;
  v14 = pOptions;
  v16 = hwnd_0;
  CurrentObject = GetCurrentObject(hdc, 6u);
  if ( !CurrentObject )
    return -2147024882;
  memset_0(&lfIncoming.lfEscapement, 0, sizeof(tagLOGFONTW));
  if ( GetObjectW(CurrentObject, 92, &lfIncoming.lfEscapement) <= 0 )
    return -2147467259;
  lfEscapement = lfIncoming.lfEscapement;
  *(_QWORD *)&v21 = &v27;
  *((_QWORD *)&v21 + 1) = &lfEscapement;
  *(_QWORD *)&v22 = &lfIncoming.lfEscapement;
  *((_QWORD *)&v22 + 1) = &v26;
  v23 = &v28;
  *(_OWORD *)&v24.type = v21;
  *(_OWORD *)&v24.lfIncoming = v22;
  v24.pnForcedDpi = &v28;
  return DPIToPPIHelpers::DrawThemeTextExLambda__lambda_a6e095e96b82d37a4e0810b2bac7ffb3___(
           hTheme,
           v12,
           v18,
           pszText,
           v13,
           dwTextFlags,
           pRect,
           v14,
           v16,
           &v24);
}
