/*
 * XREFs of NlsValidateLocale @ 0x180038BD0
 * Callers:
 *     GetNumberFormatW @ 0x180005E20 (GetNumberFormatW.c)
 *     GetGeoInfoW @ 0x1800273F0 (GetGeoInfoW.c)
 *     LCIDToLocaleName @ 0x180027A10 (LCIDToLocaleName.c)
 *     VerLanguageNameW @ 0x180027CB0 (VerLanguageNameW.c)
 *     GetCPInfo @ 0x180028490 (GetCPInfo.c)
 *     GET_CP_HASH_NODE @ 0x1800304B0 (GET_CP_HASH_NODE.c)
 *     NlsGetACPFromLocale @ 0x180030CB0 (NlsGetACPFromLocale.c)
 *     GetCPHashNode @ 0x180030D30 (GetCPHashNode.c)
 *     StrCmpNIW @ 0x180035560 (StrCmpNIW.c)
 *     VerpQueryValue @ 0x1800356E0 (VerpQueryValue.c)
 *     StrCmpIW @ 0x180035B10 (StrCmpIW.c)
 *     StrCmpNW @ 0x180035C80 (StrCmpNW.c)
 *     StrCmpW @ 0x1800364F0 (StrCmpW.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     SetThreadUILanguage @ 0x180039B10 (SetThreadUILanguage.c)
 *     MultiByteToWideChar @ 0x18004BA40 (MultiByteToWideChar.c)
 *     WideCharToMultiByte @ 0x180058A30 (WideCharToMultiByte.c)
 *     GetDateFormatW @ 0x18006ED90 (GetDateFormatW.c)
 *     InternalLcidToName @ 0x180073660 (InternalLcidToName.c)
 *     GetTimeFormatW @ 0x180073C60 (GetTimeFormatW.c)
 *     GetNLSVersion @ 0x1800750F0 (GetNLSVersion.c)
 *     ConvertDefaultLocale @ 0x18007BB40 (ConvertDefaultLocale.c)
 *     GetCalendarInfoW @ 0x18007D010 (GetCalendarInfoW.c)
 *     FindNLSString @ 0x1800B7590 (FindNLSString.c)
 *     SetCalendarInfoW @ 0x1800B9220 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800B9464 (SetLocaleInfoHelper.c)
 *     SetLocaleInfoW @ 0x1800BA020 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x1800BABC0 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800BAC30 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x1800BACA0 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800BAD00 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x1800BADD0 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x1800BFDB0 (GetCurrencyFormatW.c)
 * Callees:
 *     NlsCheckStaleCache @ 0x1800139A0 (NlsCheckStaleCache.c)
 *     IsTransientLcid @ 0x18002BE7C (IsTransientLcid.c)
 *     UpdateNlsInfoCache @ 0x18002EE5C (UpdateNlsInfoCache.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     GetNlsTebCache @ 0x1800352D4 (GetNlsTebCache.c)
 *     GetLocHashNode @ 0x180038AB0 (GetLocHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18005D180 (NlsInitIsInteractiveUserProcess.c)
 *     SetupSystemLocaleHashNode @ 0x18006F5B8 (SetupSystemLocaleHashNode.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

unsigned int *__fastcall NlsValidateLocale(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  LCID v4; // ebx
  int v5; // esi
  HANDLE *NlsTebCache; // rbx
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  unsigned int *result; // rax
  int v11; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v18; // [rsp+30h] [rbp-C8h] BYREF

  v4 = *a1;
  v5 = a2;
  if ( *a1 == 1024 )
    goto LABEL_2;
  if ( v4 > 0xC00 )
  {
    if ( v4 == 4096 )
    {
      result = (unsigned int *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_12;
    }
    else if ( v4 != 5120 )
    {
      goto LABEL_19;
    }
    LocaleName.Buffer = (PWCH)&v18;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(v4, &LocaleName, 0, 0) >= 0 )
    {
      result = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
      if ( result )
        goto LABEL_12;
    }
LABEL_19:
    result = (unsigned int *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      result = (unsigned int *)gpSysLocHashN;
    }
    if ( v4 != *result )
      goto LABEL_22;
    goto LABEL_11;
  }
  if ( v4 != 3072 && v4 )
  {
    if ( v4 == 127 )
    {
      result = (unsigned int *)gpInvLocHashN;
      goto LABEL_11;
    }
    if ( v4 == 2048 )
    {
      result = (unsigned int *)GetSystemLocaleHashNode();
      goto LABEL_11;
    }
    goto LABEL_19;
  }
LABEL_2:
  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v11 = IsImpersonating - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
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
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, a2, a3, a4);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_1802336D4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
        word_1802336DA = 1;
      NlsTebCache = &gNlsProcessLocalCache;
      if ( word_1802336DA )
        UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1u);
    }
    else
    {
      NlsCheckStaleCache();
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  result = (unsigned int *)NlsTebCache[2];
LABEL_11:
  if ( result )
  {
LABEL_12:
    *a1 = *result;
    return result;
  }
LABEL_22:
  result = (unsigned int *)GetLocHashNode(*a1, v5);
  if ( !result )
  {
    if ( !IsTransientLcid(*a1) )
      return (unsigned int *)v13;
    result = (unsigned int *)GetCurrentNlsCache(v14, v13, v15, v16)[2];
    goto LABEL_12;
  }
  return result;
}
