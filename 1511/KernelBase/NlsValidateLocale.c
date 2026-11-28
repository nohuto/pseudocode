/*
 * XREFs of NlsValidateLocale @ 0x180015ED0
 * Callers:
 *     GetCPInfo @ 0x18000DFD0 (GetCPInfo.c)
 *     VerpQueryValue @ 0x1800102D4 (VerpQueryValue.c)
 *     NlsGetACPFromLocale @ 0x180012FF0 (NlsGetACPFromLocale.c)
 *     StrCmpIW @ 0x1800130D0 (StrCmpIW.c)
 *     StrCmpNIW @ 0x180013290 (StrCmpNIW.c)
 *     StrCmpNW @ 0x180013460 (StrCmpNW.c)
 *     StrCmpW @ 0x1800137D0 (StrCmpW.c)
 *     CompareStringA @ 0x1800143F0 (CompareStringA.c)
 *     SetThreadUILanguage @ 0x180016150 (SetThreadUILanguage.c)
 *     WideCharToMultiByte @ 0x1800163F0 (WideCharToMultiByte.c)
 *     GetCPHashNode @ 0x180016FF0 (GetCPHashNode.c)
 *     GetGeoInfoW @ 0x1800173F0 (GetGeoInfoW.c)
 *     InternalLcidToName @ 0x1800178B0 (InternalLcidToName.c)
 *     MultiByteToWideChar @ 0x180029E90 (MultiByteToWideChar.c)
 *     VerLanguageNameW @ 0x18005D190 (VerLanguageNameW.c)
 *     GET_CP_HASH_NODE @ 0x18005D574 (GET_CP_HASH_NODE.c)
 *     GetDateFormatW @ 0x1800612F0 (GetDateFormatW.c)
 *     GetNLSVersion @ 0x180066FF0 (GetNLSVersion.c)
 *     GetTimeFormatW @ 0x180068830 (GetTimeFormatW.c)
 *     ConvertDefaultLocale @ 0x18006F530 (ConvertDefaultLocale.c)
 *     GetNumberFormatW @ 0x18006F560 (GetNumberFormatW.c)
 *     GetCalendarInfoW @ 0x180072CF0 (GetCalendarInfoW.c)
 *     SetCalendarInfoW @ 0x1800A5C70 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800A5EBC (SetLocaleInfoHelper.c)
 *     SetLocaleInfoW @ 0x1800A6990 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x1800A70E0 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800A7150 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x1800A71C0 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800A7220 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x1800A72F0 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x1800ABE20 (GetCurrencyFormatW.c)
 * Callees:
 *     NlsInitIsInteractiveUserProcess @ 0x18000F4A4 (NlsInitIsInteractiveUserProcess.c)
 *     SetupSystemLocaleHashNode @ 0x18000FC44 (SetupSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     sub_1800101DC @ 0x1800101DC (sub_1800101DC.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x1800160A4 (GetLocHashNode.c)
 *     sub_180019394 @ 0x180019394 (sub_180019394.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     sub_18001A8F0 @ 0x18001A8F0 (sub_18001A8F0.c)
 *     IsTransientLcid @ 0x180029854 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

LCID *__fastcall NlsValidateLocale(LCID *a1, __int64 a2)
{
  LCID v2; // ebx
  unsigned int v3; // esi
  HANDLE *v5; // rbx
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  LCID *result; // rax
  int v9; // ecx
  __int64 v11; // rdx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v13; // [rsp+30h] [rbp-C8h] BYREF

  v2 = *a1;
  v3 = a2;
  if ( *a1 == 1024 )
    goto LABEL_2;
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
      goto LABEL_20;
    }
    LocaleName.Buffer = (PWCH)&v13;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(v2, &LocaleName, 0, 0) >= 0 )
    {
      result = (LCID *)GetNamedLocaleHashNode(LocaleName.Buffer);
      if ( result )
        goto LABEL_12;
    }
LABEL_20:
    result = (LCID *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0);
      result = (LCID *)gpSysLocHashN;
    }
    if ( v2 != *result )
      goto LABEL_23;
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
    goto LABEL_20;
  }
LABEL_2:
  v5 = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v9 = IsImpersonating - 1;
    if ( v9 )
    {
      if ( v9 == 1 )
        v5 = sub_1800101DC(0);
    }
    else
    {
      v5 = sub_1800101DC(1);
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
      if ( dword_1801C22D4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
        word_1801C22DA = 1;
      v5 = &gNlsProcessLocalCache;
      if ( word_1801C22DA )
        sub_180019394(&gNlsProcessLocalCache, 1LL);
    }
    else
    {
      sub_18001A8F0(IsImpersonating, a2);
      v5 = &gNlsProcessLocalCache;
    }
  }
  result = (LCID *)v5[2];
LABEL_11:
  if ( result )
  {
LABEL_12:
    *a1 = *result;
    return result;
  }
LABEL_23:
  result = (LCID *)GetLocHashNode(*a1, v3);
  if ( !result )
  {
    if ( !(unsigned int)IsTransientLcid(*a1) )
      return (LCID *)v11;
    result = (LCID *)GetCurrentNlsCache()[2];
    goto LABEL_12;
  }
  return result;
}
