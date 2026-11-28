/*
 * XREFs of LCMapStringW @ 0x180037C10
 * Callers:
 *     CharUpperA @ 0x180068B10 (CharUpperA.c)
 *     CharLowerA @ 0x18006D4E0 (CharLowerA.c)
 *     LCMapStringA @ 0x1800B72B0 (LCMapStringA.c)
 * Callees:
 *     IsTransientLcid @ 0x18002BE7C (IsTransientLcid.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
 *     GetLocHashNode @ 0x180038AB0 (GetLocHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x18006F5B8 (SetupSystemLocaleHashNode.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall LCMapStringW(LCID Locale, DWORD dwMapFlags, LPCWSTR lpSrcStr, int cchSrc, LPWSTR lpDestStr, int cchDest)
{
  const WCHAR *v10; // rcx
  unsigned int *SystemLocaleHashNode; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp-108h] BYREF
  char v19; // [rsp+60h] [rbp-F8h] BYREF

  v10 = 0LL;
  if ( (Locale == 1024 || !Locale || Locale == 127 || Locale == 2048 || Locale == 3072)
    && (dwMapFlags & 0xF90FFCFF) == 0 )
  {
    return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
  {
LABEL_10:
    SystemLocaleHashNode = (unsigned int *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      SystemLocaleHashNode = (unsigned int *)gpSysLocHashN;
    }
    if ( Locale != *SystemLocaleHashNode )
      goto LABEL_18;
    goto LABEL_13;
  }
  if ( Locale == 127 )
  {
    SystemLocaleHashNode = (unsigned int *)gpInvLocHashN;
    goto LABEL_13;
  }
  if ( Locale <= 0xC00 )
  {
    if ( Locale == 3072 || !Locale || Locale == 1024 )
    {
      SystemLocaleHashNode = (unsigned int *)GetCurrentNlsCache(
                                               0LL,
                                               *(__int64 *)&dwMapFlags,
                                               (__int64)lpSrcStr,
                                               *(__int64 *)&cchSrc)[2];
    }
    else
    {
      if ( Locale != 2048 )
        goto LABEL_10;
      SystemLocaleHashNode = (unsigned int *)GetSystemLocaleHashNode(0LL, dwMapFlags, lpSrcStr, cchSrc);
    }
LABEL_13:
    if ( SystemLocaleHashNode )
      goto LABEL_14;
LABEL_18:
    SystemLocaleHashNode = (unsigned int *)GetLocHashNode(Locale, 0LL);
    if ( !SystemLocaleHashNode )
    {
      if ( !IsTransientLcid(Locale) )
        goto LABEL_36;
      SystemLocaleHashNode = (unsigned int *)GetCurrentNlsCache(v15, v14, v16, v17)[2];
      if ( !SystemLocaleHashNode )
        goto LABEL_36;
    }
    goto LABEL_14;
  }
  if ( Locale == 4096 )
  {
    SystemLocaleHashNode = (unsigned int *)gpOneCustomHashNode;
    if ( gpOneCustomHashNode )
      goto LABEL_14;
  }
  else if ( Locale != 5120 )
  {
    goto LABEL_10;
  }
  LocaleName.Buffer = (PWCH)&v19;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0 )
    goto LABEL_10;
  SystemLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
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
