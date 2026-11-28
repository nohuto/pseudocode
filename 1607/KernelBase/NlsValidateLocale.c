/*
 * XREFs of NlsValidateLocale @ 0x180039010
 * Callers:
 *     MultiByteToWideChar @ 0x180016990 (MultiByteToWideChar.c)
 *     StrCmpIW @ 0x180035DA0 (StrCmpIW.c)
 *     GetCPHashNode @ 0x180035E80 (GetCPHashNode.c)
 *     NlsGetACPFromLocale @ 0x180036010 (NlsGetACPFromLocale.c)
 *     ChrCmpIW @ 0x180036080 (ChrCmpIW.c)
 *     VerpQueryValue @ 0x1800361C8 (VerpQueryValue.c)
 *     StrCmpNIW @ 0x1800365F0 (StrCmpNIW.c)
 *     StrCmpNW @ 0x180036750 (StrCmpNW.c)
 *     StrCmpW @ 0x180036EE0 (StrCmpW.c)
 *     CompareStringA @ 0x180036FA0 (CompareStringA.c)
 *     SetThreadUILanguage @ 0x180039320 (SetThreadUILanguage.c)
 *     WideCharToMultiByte @ 0x1800395F0 (WideCharToMultiByte.c)
 *     GetLocaleInfoA @ 0x18003A290 (GetLocaleInfoA.c)
 *     LCIDToLocaleName @ 0x18003EF30 (LCIDToLocaleName.c)
 *     GetGeoInfoW @ 0x1800406B0 (GetGeoInfoW.c)
 *     VerLanguageNameW @ 0x180040F70 (VerLanguageNameW.c)
 *     GetDateFormatW @ 0x1800413B0 (GetDateFormatW.c)
 *     GetNLSVersion @ 0x180041570 (GetNLSVersion.c)
 *     GetTimeFormatW @ 0x180041870 (GetTimeFormatW.c)
 *     GET_CP_HASH_NODE @ 0x180042074 (GET_CP_HASH_NODE.c)
 *     GetNumberFormatW @ 0x180042170 (GetNumberFormatW.c)
 *     GetCPInfo @ 0x180055EF0 (GetCPInfo.c)
 *     InternalLcidToName @ 0x18006D1D0 (InternalLcidToName.c)
 *     ConvertDefaultLocale @ 0x1800720E0 (ConvertDefaultLocale.c)
 *     GetCalendarInfoW @ 0x180075640 (GetCalendarInfoW.c)
 *     SetCalendarInfoW @ 0x1800A4B70 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800A4DBC (SetLocaleInfoHelper.c)
 *     SetLocaleInfoW @ 0x1800A5890 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x1800A5FE0 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800A6050 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x1800A60C0 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800A6120 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x1800A61F0 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x1800AACE0 (GetCurrencyFormatW.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18001C2F0 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18001E82C (IsTransientLcid.c)
 *     NlsCheckStaleCache @ 0x180026B10 (NlsCheckStaleCache.c)
 *     GetSystemLocaleHashNode @ 0x180038E64 (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x180039208 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     GetNlsTebCache @ 0x18003DB9C (GetNlsTebCache.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     UpdateNlsInfoCache @ 0x18003DE78 (UpdateNlsInfoCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18003FD98 (NlsInitIsInteractiveUserProcess.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

int *__fastcall NlsValidateLocale(int *a1, unsigned int a2)
{
  LCID v2; // edi
  HANDLE *NlsTebCache; // rdi
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  int *result; // rax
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
      result = (int *)gpOneCustomHashNode;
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
      result = (int *)GetNamedLocaleHashNode(LocaleName.Buffer);
      if ( result )
        goto LABEL_12;
    }
LABEL_16:
    result = (int *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0);
      result = (int *)gpSysLocHashN;
    }
    if ( v2 != *result )
      goto LABEL_19;
    goto LABEL_11;
  }
  if ( v2 != 3072 && v2 )
  {
    if ( v2 == 127 )
    {
      result = (int *)gpInvLocHashN;
      goto LABEL_11;
    }
    if ( v2 == 2048 )
    {
      result = (int *)GetSystemLocaleHashNode();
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
        NlsTebCache = (HANDLE *)GetNlsTebCache(0LL);
    }
    else
    {
      NlsTebCache = (HANDLE *)GetNlsTebCache(1LL);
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
      if ( dword_1801F32F4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
        word_1801F32FA = 1;
      NlsTebCache = &gNlsProcessLocalCache;
      if ( word_1801F32FA )
        UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
    }
    else
    {
      NlsCheckStaleCache();
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  result = (int *)NlsTebCache[2];
LABEL_11:
  if ( result )
  {
LABEL_12:
    *a1 = *result;
    return result;
  }
LABEL_19:
  result = (int *)GetLocHashNode((unsigned int)*a1, a2);
  if ( !result )
  {
    if ( !IsTransientLcid(*a1) )
      return (int *)v11;
    result = *(int **)(GetCurrentNlsCache(v12) + 16);
    goto LABEL_12;
  }
  return result;
}
