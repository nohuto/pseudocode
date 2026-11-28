/*
 * XREFs of ?GetTimeString@CLockScreenTimeDateHelper@@SAJ_NAEBU_SYSTEMTIME@@PEBG2PEAGI02PEAPEAG@Z @ 0x18020F8F4
 * Callers:
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x18020F674 (-GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001F088 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z @ 0x18020F9E8 (-HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z.c)
 */

__int64 __fastcall CLockScreenTimeDateHelper::GetTimeString(
        __int64 a1,
        const struct _SYSTEMTIME *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        WCHAR *lpLCData,
        unsigned int a6,
        bool a7,
        const unsigned __int16 *a8,
        unsigned __int16 **a9)
{
  const WCHAR *v9; // rbx
  int v11; // edi
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r9
  const unsigned __int16 *v15; // rcx
  LPWSTR lpTimeStr; // [rsp+20h] [rbp-98h]
  WCHAR TimeStr[40]; // [rsp+30h] [rbp-88h] BYREF

  v9 = a3;
  v11 = -2147467259;
  *a9 = 0LL;
  if ( !a3 || !*a3 )
    v9 = 0LL;
  GetLocaleInfoEx(v9, 0x79u, lpLCData, 40);
  if ( GetTimeFormatEx(v9, 6u, a2, lpLCData, TimeStr, 40) )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( TimeStr[v14] );
    v11 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, (const unsigned __int16 *)TimeStr, v14, (__int64)lpTimeStr, a9);
    if ( v11 >= 0 )
      CLockScreenTimeDateHelper::HandleDigitSubstitution(v15, *a9);
  }
  return (unsigned int)v11;
}
