/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x1804AF498
 * Callers:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1804AF3A4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall ParseAppUserModelId(char *a1, char *a2, __int64 a3, char *a4)
{
  int v6; // ecx
  wchar_t *v7; // rax
  char *v8; // rsi
  __int64 result; // rax
  wchar_t Str[136]; // [rsp+20h] [rbp-138h] BYREF

  if ( a2 )
    *(_WORD *)a2 = 0;
  if ( a4 )
    *(_WORD *)a4 = 0;
  v6 = StringCchCopyW((char *)Str, 130LL, a1);
  if ( v6 < 0 )
  {
    if ( v6 == -2147024774 )
      return (unsigned int)-2147024809;
    return (unsigned int)v6;
  }
  else
  {
    v7 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v7 && (v8 = (char *)(v7 + 1), v7[1]) )
    {
      *v7 = 0;
      result = 1LL;
      if ( !a2 || (result = StringCchCopyW(a2, 65LL, (char *)Str), (int)result >= 0) )
      {
        if ( a4 )
          return StringCchCopyW(a4, 65LL, v8);
      }
    }
    else
    {
      return 2147942487LL;
    }
  }
  return result;
}
