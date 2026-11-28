/*
 * XREFs of GetLocaleInfoW @ 0x180031C20
 * Callers:
 *     GetGeoInfoW @ 0x1800273F0 (GetGeoInfoW.c)
 *     GetLocaleInfoA @ 0x180030B90 (GetLocaleInfoA.c)
 * Callees:
 *     IsTransientLcid @ 0x18002BE7C (IsTransientLcid.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x180031D50 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x180038AB0 (GetLocHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x18006F5B8 (SetupSystemLocaleHashNode.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

int __stdcall GetLocaleInfoW(LCID Locale, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  unsigned int *SystemLocaleHashNode; // rax
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v11; // [rsp+30h] [rbp-E8h] BYREF

  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_3;
  if ( Locale <= 0x800 )
  {
    if ( Locale == 2048 )
    {
      SystemLocaleHashNode = (unsigned int *)GetSystemLocaleHashNode();
      goto LABEL_6;
    }
    if ( Locale && Locale != 1024 )
    {
      if ( Locale != 127 )
        goto LABEL_3;
      SystemLocaleHashNode = (unsigned int *)gpInvLocHashN;
LABEL_6:
      if ( SystemLocaleHashNode )
        goto LABEL_7;
LABEL_19:
      SystemLocaleHashNode = (unsigned int *)GetLocHashNode(Locale, 0LL);
      if ( !SystemLocaleHashNode )
      {
        if ( !IsTransientLcid(Locale) )
          goto LABEL_32;
        SystemLocaleHashNode = *(unsigned int **)(GetCurrentNlsCache() + 16);
        if ( !SystemLocaleHashNode )
          goto LABEL_32;
      }
      goto LABEL_7;
    }
LABEL_15:
    SystemLocaleHashNode = *(unsigned int **)(GetCurrentNlsCache() + 16);
    goto LABEL_6;
  }
  switch ( Locale )
  {
    case 0xC00u:
      goto LABEL_15;
    case 0x1000u:
      SystemLocaleHashNode = (unsigned int *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_7;
      break;
    case 0x1400u:
      break;
    default:
      goto LABEL_3;
  }
  LocaleName.Buffer = (PWCH)&v11;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0
    || (SystemLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0)) == 0LL )
  {
LABEL_3:
    SystemLocaleHashNode = (unsigned int *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      SystemLocaleHashNode = (unsigned int *)gpSysLocHashN;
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
