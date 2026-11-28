/*
 * XREFs of ?GetRegLocation@@YAJPEAGKPEBG1@Z @ 0x1804CD37C
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x1804BAE54 (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall GetRegLocation(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, char *a4)
{
  int v6; // ebx
  wchar_t v8[264]; // [rsp+30h] [rbp-238h] BYREF

  wcscpy(v8, L"\\");
  memset_0(&v8[2], 0, 0x204uLL);
  v6 = 0;
  if ( a4 )
    v6 = StringCchCatW(v8, 260LL, a4);
  else
    SHRegGetStringEx(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
      L"Display",
      2u,
      &v8[1],
      0x103u);
  if ( v6 >= 0 )
  {
    if ( v8[1] )
      v6 = StringCchCatW(v8, 260LL, (char *)L"\\");
    if ( v6 >= 0 )
      return (unsigned int)StringCchPrintfW(a1, 260LL, L"Software\\Microsoft\\Internet Explorer\\Desktop%sGeneral", v8);
  }
  return (unsigned int)v6;
}
