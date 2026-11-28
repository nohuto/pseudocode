/*
 * XREFs of ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1805801D0
 * Callers:
 *     s_DrawThemeTextPPIAware @ 0x18057EBEC (s_DrawThemeTextPPIAware.c)
 *     s_OnMeasureItem @ 0x18057FB58 (s_OnMeasureItem.c)
 * Callees:
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1801A4064 (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall DPIToPPIHelpers::GetThemeTextExtentPPI(
        __int64 a1,
        int a2,
        __int64 a3,
        void *a4,
        HDC a5,
        __int64 a6,
        int a7,
        const WCHAR *a8,
        int a9,
        int a10,
        __int64 a11,
        tagRECT *a12,
        tagRECT *a13)
{
  int v14; // ebx
  __int64 result; // rax
  __int64 v19; // [rsp+28h] [rbp-E0h]
  __int64 v20; // [rsp+30h] [rbp-D8h]
  DTTOPTS v21; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int128 v22; // [rsp+C0h] [rbp-48h] BYREF

  v14 = 0;
  v22 = 0uLL;
  if ( a12 )
    v22 = (unsigned __int128)*a12;
  memset_0(&v21, 0, sizeof(v21));
  v21.dwSize = 72;
  if ( a11 )
    v14 = *(_DWORD *)(a11 + 4);
  LODWORD(v20) = a7;
  v21.dwFlags = v14 | 0x200;
  result = DPIToPPIHelpers::DrawThemeTextExPPI(a1, a2, a3, a4, a5, v19, v20, a8, a9, a10 | 0x400u, (LPRECT)&v22, &v21);
  *a13 = (tagRECT)v22;
  return result;
}
