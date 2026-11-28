/*
 * XREFs of GetCPFileNameFromRegistry @ 0x180066C60
 * Callers:
 *     IsValidCodePage @ 0x180066A30 (IsValidCodePage.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x18002C4DC (NlsConvertIntegerToString.c)
 *     QueryRegValue @ 0x1800301C0 (QueryRegValue.c)
 *     StringCchCopyW @ 0x1800475A8 (StringCchCopyW.c)
 *     OpenCodePageKey @ 0x180066D40 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall GetCPFileNameFromRegistry(ULONG a1, wchar_t *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  const wchar_t *v6; // r8
  char *v8; // [rsp+30h] [rbp-2D8h] BYREF
  wchar_t v9[64]; // [rsp+40h] [rbp-2C8h] BYREF
  char v10; // [rsp+C0h] [rbp-248h] BYREF

  v5 = 0;
  if ( NlsConvertIntegerToString(a1, 0xAu, 0, v9, 0x40u) < 0 )
    return 0LL;
  if ( !(unsigned int)OpenCodePageKey() )
    return 0LL;
  v8 = &v10;
  if ( (unsigned int)QueryRegValue(hCodePageKey, v9, (void **)&v8, 0x214u, 1, 0LL) )
    return 0LL;
  v6 = (const wchar_t *)&v8[*((unsigned int *)v8 + 2)];
  if ( !*v6 )
    return 0LL;
  if ( !a2 || !a3 )
    return 1LL;
  LOBYTE(v5) = StringCchCopyW(a2, a3, v6) >= 0;
  return v5;
}
