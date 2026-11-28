/*
 * XREFs of ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1801880EC
 * Callers:
 *     s_OnMeasureItem @ 0x1801988A4 (s_OnMeasureItem.c)
 *     s_DrawThemeTextPPIAware @ 0x1801996C8 (s_DrawThemeTextPPIAware.c)
 * Callees:
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x180188234 (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall DPIToPPIHelpers::GetThemeTextExtentPPI(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int128 *a12,
        _OWORD *a13)
{
  int v14; // ebx
  __int64 result; // rax
  _DWORD v19[20]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v20; // [rsp+C0h] [rbp-48h]

  v14 = 0;
  v20 = 0uLL;
  if ( a12 )
    v20 = *a12;
  memset_0(v19, 0, 0x48uLL);
  v19[0] = 72;
  if ( a11 )
    v14 = *(_DWORD *)(a11 + 4);
  v19[1] = v14 | 0x200;
  result = DPIToPPIHelpers::DrawThemeTextExPPI(a1, a2, a3, a4, a5);
  *a13 = v20;
  return result;
}
