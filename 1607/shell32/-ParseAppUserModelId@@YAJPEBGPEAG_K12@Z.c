/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x1800D40E8
 * Callers:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18003A7CC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall ParseAppUserModelId(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  int v6; // ecx
  wchar_t *v7; // rax
  const unsigned __int16 *v8; // rsi
  __int64 result; // rax
  wchar_t Str[136]; // [rsp+20h] [rbp-138h] BYREF

  if ( a2 )
    *a2 = 0;
  if ( a4 )
    *a4 = 0;
  v6 = StringCchCopyW(Str, 0x82uLL, a1);
  if ( v6 < 0 )
  {
    if ( v6 == -2147024774 )
      return (unsigned int)-2147024809;
    return (unsigned int)v6;
  }
  else
  {
    v7 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v7 && (v8 = v7 + 1, v7[1]) )
    {
      *v7 = 0;
      result = 1LL;
      if ( !a2 || (result = StringCchCopyW(a2, 0x41uLL, Str), (int)result >= 0) )
      {
        if ( a4 )
          return StringCchCopyW(a4, 0x41uLL, v8);
      }
    }
    else
    {
      return 2147942487LL;
    }
  }
  return result;
}
