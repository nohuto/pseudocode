/*
 * XREFs of GetLocaleInfoW @ 0x18002BF10
 * Callers:
 *     GetGeoInfoW @ 0x1800261C0 (GetGeoInfoW.c)
 *     GetLocaleInfoA @ 0x180027BB0 (GetLocaleInfoA.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x1800106A8 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x18002B750 (GetLocHashNode.c)
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     IsTransientLcid @ 0x180069A4C (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

int __stdcall GetLocaleInfoW(LCID Locale, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  _DWORD *SystemLocaleHashNode; // rax
  __int64 v11; // rcx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v13; // [rsp+30h] [rbp-E8h] BYREF

  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_3;
  if ( Locale <= 0x800 )
  {
    if ( Locale == 2048 )
    {
      SystemLocaleHashNode = (_DWORD *)GetSystemLocaleHashNode();
      goto LABEL_6;
    }
    if ( Locale && Locale != 1024 )
    {
      if ( Locale != 127 )
        goto LABEL_3;
      SystemLocaleHashNode = (_DWORD *)gpInvLocHashN;
LABEL_6:
      if ( SystemLocaleHashNode )
        goto LABEL_7;
LABEL_16:
      SystemLocaleHashNode = (_DWORD *)GetLocHashNode(Locale, 0);
      if ( !SystemLocaleHashNode )
      {
        if ( !(unsigned int)IsTransientLcid(Locale) )
          goto LABEL_32;
        SystemLocaleHashNode = *(_DWORD **)(GetCurrentNlsCache(v11) + 16);
        if ( !SystemLocaleHashNode )
          goto LABEL_32;
      }
      goto LABEL_7;
    }
LABEL_15:
    SystemLocaleHashNode = *(_DWORD **)(GetCurrentNlsCache(Locale) + 16);
    goto LABEL_6;
  }
  switch ( Locale )
  {
    case 0xC00u:
      goto LABEL_15;
    case 0x1000u:
      SystemLocaleHashNode = (_DWORD *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_7;
      break;
    case 0x1400u:
      break;
    default:
      goto LABEL_3;
  }
  LocaleName.Buffer = (PWCH)&v13;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0
    || (SystemLocaleHashNode = (_DWORD *)GetNamedLocaleHashNode(LocaleName.Buffer)) == 0LL )
  {
LABEL_3:
    SystemLocaleHashNode = (_DWORD *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0);
      SystemLocaleHashNode = (_DWORD *)gpSysLocHashN;
    }
    if ( Locale != *SystemLocaleHashNode )
      goto LABEL_16;
    goto LABEL_6;
  }
LABEL_7:
  if ( cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(SystemLocaleHashNode, LCType, lpLCData, (unsigned int)cchData);
LABEL_32:
  SetLastError_0(0x57u);
  return 0;
}
