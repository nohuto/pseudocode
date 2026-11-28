/*
 * XREFs of NlsValidateLocale @ 0x18002B560
 * Callers:
 *     GetNumberFormatW @ 0x180005740 (GetNumberFormatW.c)
 *     FindNLSString @ 0x1800061A0 (FindNLSString.c)
 *     VerLanguageNameW @ 0x1800235B0 (VerLanguageNameW.c)
 *     GetCPInfo @ 0x1800242D0 (GetCPInfo.c)
 *     GET_CP_HASH_NODE @ 0x180026130 (GET_CP_HASH_NODE.c)
 *     GetGeoInfoW @ 0x1800261C0 (GetGeoInfoW.c)
 *     MultiByteToWideChar @ 0x1800265D0 (MultiByteToWideChar.c)
 *     WideCharToMultiByte @ 0x180026E00 (WideCharToMultiByte.c)
 *     GetCPHashNode @ 0x180027CD0 (GetCPHashNode.c)
 *     NlsGetACPFromLocale @ 0x180027E70 (NlsGetACPFromLocale.c)
 *     VerpQueryValue @ 0x18002847C (VerpQueryValue.c)
 *     LCIDToLocaleName @ 0x1800288B0 (LCIDToLocaleName.c)
 *     StrCmpIW @ 0x180028950 (StrCmpIW.c)
 *     SetThreadLocale @ 0x180028AB0 (SetThreadLocale.c)
 *     StrCmpNW @ 0x180028AF0 (StrCmpNW.c)
 *     StrCmpW @ 0x180028FB0 (StrCmpW.c)
 *     CompareStringA @ 0x1800295F0 (CompareStringA.c)
 *     SetThreadUILanguage @ 0x18002B800 (SetThreadUILanguage.c)
 *     GetDateFormatW @ 0x180067360 (GetDateFormatW.c)
 *     GetNLSVersion @ 0x18006CAB0 (GetNLSVersion.c)
 *     GetTimeFormatW @ 0x18006E600 (GetTimeFormatW.c)
 *     InternalLcidToName @ 0x18006E8E0 (InternalLcidToName.c)
 *     ConvertDefaultLocale @ 0x180074950 (ConvertDefaultLocale.c)
 *     GetCalendarInfoW @ 0x1800815D0 (GetCalendarInfoW.c)
 *     SetCalendarInfoW @ 0x1800B6C30 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800B6E74 (SetLocaleInfoHelper.c)
 *     SetLocaleInfoW @ 0x1800B7A30 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x1800B85E0 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800B8650 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x1800B86C0 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800B8720 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x1800B87F0 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x1800BD070 (GetCurrencyFormatW.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x1800106A8 (SetupSystemLocaleHashNode.c)
 *     GetNlsTebCache @ 0x180027828 (GetNlsTebCache.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x18002B750 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     UpdateNlsInfoCache @ 0x180030CC0 (UpdateNlsInfoCache.c)
 *     NlsCheckStaleCache @ 0x1800380C0 (NlsCheckStaleCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800562DC (NlsInitIsInteractiveUserProcess.c)
 *     IsTransientLcid @ 0x180069A4C (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

LCID *__fastcall NlsValidateLocale(LCID *a1, unsigned int a2)
{
  LCID v2; // edi
  HANDLE *NlsTebCache; // rdi
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  LCID *result; // rax
  ULONG v9; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v14; // [rsp+30h] [rbp-C8h] BYREF

  v2 = *a1;
  if ( *a1 == 1024 )
    goto LABEL_2;
  if ( v2 >= 0x401 && v2 < 0x800 )
    goto LABEL_16;
  if ( v2 > 0xC00 )
  {
    if ( v2 == 4096 )
    {
      result = (LCID *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_12;
    }
    else if ( v2 != 5120 )
    {
      goto LABEL_16;
    }
    LocaleName.Buffer = (PWCH)&v14;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(v2, &LocaleName, 0, 0) >= 0 )
    {
      result = (LCID *)GetNamedLocaleHashNode(LocaleName.Buffer);
      if ( result )
        goto LABEL_12;
    }
LABEL_16:
    result = (LCID *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0);
      result = (LCID *)gpSysLocHashN;
    }
    if ( v2 != *result )
      goto LABEL_19;
    goto LABEL_11;
  }
  if ( v2 != 3072 && v2 )
  {
    if ( v2 == 127 )
    {
      result = (LCID *)gpInvLocHashN;
      goto LABEL_11;
    }
    if ( v2 == 2048 )
    {
      result = (LCID *)GetSystemLocaleHashNode();
      goto LABEL_11;
    }
    goto LABEL_16;
  }
LABEL_2:
  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( IsImpersonating )
  {
    v9 = IsImpersonating - 1;
    if ( v9 )
    {
      if ( v9 == 1 )
        NlsTebCache = GetNlsTebCache(0);
    }
    else
    {
      NlsTebCache = GetNlsTebCache(1);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
    if ( IsInteractiveUserProcess )
    {
      if ( dword_18021A494 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
        word_18021A49A = 1;
      NlsTebCache = &gNlsProcessLocalCache;
      if ( word_18021A49A )
        UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
    }
    else
    {
      NlsCheckStaleCache();
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  result = (LCID *)NlsTebCache[2];
LABEL_11:
  if ( result )
  {
LABEL_12:
    *a1 = *result;
    return result;
  }
LABEL_19:
  result = (LCID *)GetLocHashNode(*a1, a2);
  if ( !result )
  {
    if ( !(unsigned int)IsTransientLcid(*a1) )
      return (LCID *)v11;
    result = *(LCID **)(GetCurrentNlsCache(v12) + 16);
    goto LABEL_12;
  }
  return result;
}
