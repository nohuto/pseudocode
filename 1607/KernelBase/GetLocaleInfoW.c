/*
 * XREFs of GetLocaleInfoW @ 0x18003A4D0
 * Callers:
 *     GetLocaleInfoA @ 0x18003A290 (GetLocaleInfoA.c)
 *     GetGeoInfoW @ 0x1800406B0 (GetGeoInfoW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x18001C2F0 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18001E82C (IsTransientLcid.c)
 *     GetSystemLocaleHashNode @ 0x180038E64 (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x180039208 (GetLocHashNode.c)
 *     GetLocaleInfoHelper @ 0x18003A5E0 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

int __stdcall GetLocaleInfoW(LCID Locale, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  _DWORD *SystemLocaleHashNode; // rax
  __int64 v11; // rcx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v13; // [rsp+30h] [rbp-E8h] BYREF

  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_3;
  if ( Locale == 2048 )
  {
    SystemLocaleHashNode = (_DWORD *)GetSystemLocaleHashNode();
    goto LABEL_6;
  }
  if ( Locale <= 0x800 )
  {
    if ( Locale && Locale != 1024 )
    {
      if ( Locale != 127 )
        goto LABEL_3;
      SystemLocaleHashNode = (_DWORD *)gpInvLocHashN;
LABEL_6:
      if ( SystemLocaleHashNode )
        goto LABEL_7;
LABEL_19:
      SystemLocaleHashNode = (_DWORD *)GetLocHashNode(Locale, 0);
      if ( !SystemLocaleHashNode )
      {
        if ( !IsTransientLcid(Locale) )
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
      goto LABEL_19;
    goto LABEL_6;
  }
LABEL_7:
  if ( cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(SystemLocaleHashNode, LCType, lpLCData, (unsigned int)cchData);
LABEL_32:
  SetLastError_0(0x57u);
  return 0;
}
