/*
 * XREFs of DeriveReadingLayout @ 0x1800A4918
 * Callers:
 *     GetLocaleInfoHelper @ 0x180010900 (GetLocaleInfoHelper.c)
 * Callees:
 *     CleanLocaleName @ 0x1800668E0 (CleanLocaleName.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180079B80 (__report_rangecheckfailure.c)
 *     GetReadingLayoutFromStringMatch @ 0x1800A4F94 (GetReadingLayoutFromStringMatch.c)
 */

__int64 __fastcall DeriveReadingLayout(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // eax
  __int64 v3; // r8
  __int16 *v4; // rcx
  wchar_t **v5; // rdx
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  int v8[3]; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v9[88]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = 0;
  v8[0] = 0;
  CleanLocaleName(a1, v9, 85, &v7, v8, 0LL, 0LL);
  if ( v8[0] > 0 )
  {
    v1 = v7;
    v2 = v7 + v8[0] + 1;
    if ( (unsigned __int64)(2LL * v2) >= 0xAA )
      _report_rangecheckfailure();
    v9[v2] = 0;
    v3 = 30LL;
    v4 = &v9[v1 + 1];
    v5 = &g_pReadingLayoutFromScript;
    return GetReadingLayoutFromStringMatch(v4, v5, v3);
  }
  if ( v7 > 0 )
  {
    if ( (unsigned __int64)(2LL * v7) >= 0xAA )
      _report_rangecheckfailure();
    v9[v7] = 0;
    v5 = &g_pReadingLayoutFromLanguage;
    v3 = 9LL;
    v4 = v9;
    return GetReadingLayoutFromStringMatch(v4, v5, v3);
  }
  return 0LL;
}
