/*
 * XREFs of LCMapStringW @ 0x1800151F0
 * Callers:
 *     CharUpperA @ 0x18000FD90 (CharUpperA.c)
 *     CharLowerA @ 0x180062EE0 (CharLowerA.c)
 *     LCMapStringA @ 0x1800A4380 (LCMapStringA.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FC44 (SetupSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x1800160A4 (GetLocHashNode.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     IsTransientLcid @ 0x180029854 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

int __stdcall LCMapStringW(LCID Locale, DWORD dwMapFlags, LPCWSTR lpSrcStr, int cchSrc, LPWSTR lpDestStr, int cchDest)
{
  const WCHAR *v10; // rcx
  HANDLE SystemLocaleHashNode; // rax
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp-108h] BYREF
  char v15; // [rsp+60h] [rbp-F8h] BYREF

  v10 = 0LL;
  if ( (Locale == 1024 || !Locale || Locale == 127 || Locale == 2048 || Locale == 3072)
    && (dwMapFlags & 0xF90FFCFF) == 0 )
  {
    return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
  {
LABEL_10:
    SystemLocaleHashNode = (HANDLE)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0);
      SystemLocaleHashNode = (HANDLE)gpSysLocHashN;
    }
    if ( Locale != *(_DWORD *)SystemLocaleHashNode )
      goto LABEL_18;
    goto LABEL_13;
  }
  if ( Locale == 127 )
  {
    SystemLocaleHashNode = (HANDLE)gpInvLocHashN;
    goto LABEL_13;
  }
  if ( Locale <= 0xC00 )
  {
    if ( Locale == 3072 || !Locale || Locale == 1024 )
    {
      SystemLocaleHashNode = GetCurrentNlsCache()[2];
    }
    else
    {
      if ( Locale != 2048 )
        goto LABEL_10;
      SystemLocaleHashNode = (HANDLE)GetSystemLocaleHashNode(0LL);
    }
LABEL_13:
    if ( SystemLocaleHashNode )
      goto LABEL_14;
LABEL_18:
    SystemLocaleHashNode = (HANDLE)GetLocHashNode(Locale, 0LL);
    if ( !SystemLocaleHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(Locale) )
        goto LABEL_36;
      SystemLocaleHashNode = GetCurrentNlsCache()[2];
      if ( !SystemLocaleHashNode )
        goto LABEL_36;
    }
    goto LABEL_14;
  }
  if ( Locale == 4096 )
  {
    SystemLocaleHashNode = (HANDLE)gpOneCustomHashNode;
    if ( gpOneCustomHashNode )
      goto LABEL_14;
  }
  else if ( Locale != 5120 )
  {
    goto LABEL_10;
  }
  LocaleName.Buffer = (PWCH)&v15;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0 )
    goto LABEL_10;
  SystemLocaleHashNode = (HANDLE)GetNamedLocaleHashNode(LocaleName.Buffer);
  if ( !SystemLocaleHashNode )
    goto LABEL_10;
LABEL_14:
  v10 = (const WCHAR *)*((_QWORD *)SystemLocaleHashNode + 3);
  if ( v10 )
    return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
LABEL_36:
  SetLastError_0(0x57u);
  return 0;
}
