/*
 * XREFs of ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x180188234
 * Callers:
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1801880EC (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     s_DrawThemeTextPPIAware @ 0x1801996C8 (s_DrawThemeTextPPIAware.c)
 * Callees:
 *     ??$DrawThemeTextExLambda@V_lambda_a6e095e96b82d37a4e0810b2bac7ffb3_@@@DPIToPPIHelpers@@YAJPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@V_lambda_a6e095e96b82d37a4e0810b2bac7ffb3_@@@Z @ 0x18018837C (--$DrawThemeTextExLambda@V_lambda_a6e095e96b82d37a4e0810b2bac7ffb3_@@@DPIToPPIHelpers@@YAJPEAXPE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall DPIToPPIHelpers::DrawThemeTextExPPI(
        __int64 a1,
        int a2,
        __int64 a3,
        void *a4,
        HDC hdc,
        __int64 a6,
        __int64 a7,
        LPCWSTR a8,
        int a9,
        DWORD a10,
        LPRECT a11,
        DTTOPTS *a12)
{
  HDC v12; // rdi
  const WCHAR *v13; // r14
  tagRECT *v14; // r15
  DTTOPTS *v16; // r12
  HGDIOBJ CurrentObject; // rbx
  int v19; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v20; // [rsp+60h] [rbp-A8h]
  __int128 v21; // [rsp+70h] [rbp-98h]
  __int64 *v22; // [rsp+80h] [rbp-88h]
  __int64 v23[2]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v24; // [rsp+98h] [rbp-70h]
  __int64 *v25; // [rsp+A8h] [rbp-60h]
  _DWORD pv[24]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v27; // [rsp+168h] [rbp+60h] BYREF
  int v28; // [rsp+170h] [rbp+68h] BYREF
  __int64 v29; // [rsp+178h] [rbp+70h] BYREF

  v29 = a3;
  v28 = a2;
  v27 = a1;
  v12 = hdc;
  v13 = a8;
  v14 = a11;
  v16 = a12;
  CurrentObject = GetCurrentObject(hdc, 6u);
  if ( !CurrentObject )
    return 2147942414LL;
  memset_0(pv, 0, 0x5CuLL);
  if ( GetObjectW(CurrentObject, 92, pv) <= 0 )
    return 2147500037LL;
  v19 = pv[0];
  *(_QWORD *)&v20 = &v28;
  *((_QWORD *)&v20 + 1) = &v19;
  *(_QWORD *)&v21 = pv;
  *((_QWORD *)&v21 + 1) = &v27;
  v22 = &v29;
  *(_OWORD *)v23 = v20;
  v24 = v21;
  v25 = &v29;
  return DPIToPPIHelpers::DrawThemeTextExLambda<_lambda_a6e095e96b82d37a4e0810b2bac7ffb3_>(
           a4,
           v12,
           v13,
           a9,
           a10,
           v14,
           v16,
           (__int64)v23);
}
