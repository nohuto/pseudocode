/*
 * XREFs of GetLocaleInfoW @ 0x1800107F0
 * Callers:
 *     GetLocaleInfoA @ 0x180012EA0 (GetLocaleInfoA.c)
 *     GetGeoInfoW @ 0x1800173F0 (GetGeoInfoW.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FC44 (SetupSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetLocaleInfoHelper @ 0x180010900 (GetLocaleInfoHelper.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x1800160A4 (GetLocHashNode.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     IsTransientLcid @ 0x180029854 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

int __stdcall GetLocaleInfoW(LCID Locale, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  _DWORD *SystemLocaleHashNode; // rax
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v11; // [rsp+30h] [rbp-E8h] BYREF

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
      SystemLocaleHashNode = (_DWORD *)GetLocHashNode(Locale, 0LL);
      if ( !SystemLocaleHashNode )
      {
        if ( !(unsigned int)IsTransientLcid(Locale) )
          goto LABEL_32;
        SystemLocaleHashNode = GetCurrentNlsCache()[2];
        if ( !SystemLocaleHashNode )
          goto LABEL_32;
      }
      goto LABEL_7;
    }
LABEL_15:
    SystemLocaleHashNode = GetCurrentNlsCache()[2];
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
  LocaleName.Buffer = (PWCH)&v11;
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
