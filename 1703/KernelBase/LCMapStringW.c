/*
 * XREFs of LCMapStringW @ 0x18002A890
 * Callers:
 *     CharUpperA @ 0x180027920 (CharUpperA.c)
 *     CharLowerA @ 0x180067840 (CharLowerA.c)
 *     LCMapStringA @ 0x1800B4D70 (LCMapStringA.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x1800106A8 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     LCMapStringEx @ 0x18002A9F0 (LCMapStringEx.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x18002B750 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     IsTransientLcid @ 0x180069A4C (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

int __stdcall LCMapStringW(LCID Locale, DWORD dwMapFlags, LPCWSTR lpSrcStr, int cchSrc, LPWSTR lpDestStr, int cchDest)
{
  const WCHAR *v10; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v14; // rcx
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp-108h] BYREF
  char v16; // [rsp+60h] [rbp-F8h] BYREF

  v10 = 0LL;
  if ( (Locale == 1024 || !Locale || Locale == 127 || Locale == 2048 || Locale == 3072)
    && (dwMapFlags & 0xF90FFCFF) == 0 )
  {
    return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
  {
LABEL_10:
    SystemLocaleHashNode = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0);
      SystemLocaleHashNode = gpSysLocHashN;
    }
    if ( Locale != *(_DWORD *)SystemLocaleHashNode )
      goto LABEL_18;
    goto LABEL_13;
  }
  if ( Locale == 127 )
  {
    SystemLocaleHashNode = gpInvLocHashN;
    goto LABEL_13;
  }
  if ( Locale <= 0xC00 )
  {
    if ( Locale == 3072 || !Locale || Locale == 1024 )
    {
      SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(0LL) + 16);
    }
    else
    {
      if ( Locale != 2048 )
        goto LABEL_10;
      SystemLocaleHashNode = GetSystemLocaleHashNode(0LL);
    }
LABEL_13:
    if ( SystemLocaleHashNode )
      goto LABEL_14;
LABEL_18:
    SystemLocaleHashNode = GetLocHashNode(Locale, 0LL);
    if ( !SystemLocaleHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(Locale) )
        goto LABEL_36;
      SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v14) + 16);
      if ( !SystemLocaleHashNode )
        goto LABEL_36;
    }
    goto LABEL_14;
  }
  if ( Locale == 4096 )
  {
    SystemLocaleHashNode = gpOneCustomHashNode;
    if ( gpOneCustomHashNode )
      goto LABEL_14;
  }
  else if ( Locale != 5120 )
  {
    goto LABEL_10;
  }
  LocaleName.Buffer = (PWCH)&v16;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0 )
    goto LABEL_10;
  SystemLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer);
  if ( !SystemLocaleHashNode )
    goto LABEL_10;
LABEL_14:
  v10 = *(const WCHAR **)(SystemLocaleHashNode + 24);
  if ( v10 )
    return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
LABEL_36:
  SetLastError_0(0x57u);
  return 0;
}
