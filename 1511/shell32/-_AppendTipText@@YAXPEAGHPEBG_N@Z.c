/*
 * XREFs of ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x18025D86C
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x18025D3D0 (-GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall _AppendTipText(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, char a4)
{
  WCHAR *v6; // r9
  WCHAR Buffer[16]; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int16 v8[128]; // [rsp+50h] [rbp-118h] BYREF

  if ( a4 )
    LoadStringW(g_hinst, 0x1076u, Buffer, 10);
  else
    StringCchCopyW((char *)Buffer, 10LL, (char *)L"\n");
  v6 = Buffer;
  if ( !*a1 )
    v6 = (WCHAR *)&pvParam;
  StringCchPrintfW(v8, 128LL, L"%s%s", v6, a3);
  StringCchCatW(a1, 1024LL, (char *)v8);
}
