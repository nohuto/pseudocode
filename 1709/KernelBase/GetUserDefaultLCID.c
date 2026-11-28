/*
 * XREFs of GetUserDefaultLCID @ 0x18005D0A0
 * Callers:
 *     GetGeoInfoW @ 0x1800273F0 (GetGeoInfoW.c)
 *     Internal_EnumSystemLocales @ 0x1800275B0 (Internal_EnumSystemLocales.c)
 *     IsValidLocale @ 0x18002F0E0 (IsValidLocale.c)
 *     GetUserDefaultLangID @ 0x18005D090 (GetUserDefaultLangID.c)
 * Callees:
 *     NlsCheckStaleCache @ 0x1800139A0 (NlsCheckStaleCache.c)
 *     UpdateNlsInfoCache @ 0x18002EE5C (UpdateNlsInfoCache.c)
 *     GetNlsTebCache @ 0x1800352D4 (GetNlsTebCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18005D180 (NlsInitIsInteractiveUserProcess.c)
 *     GetSystemDefaultLCID @ 0x18006F590 (GetSystemDefaultLCID.c)
 */

LCID __stdcall GetUserDefaultLCID()
{
  HANDLE *NlsTebCache; // rbx
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  LCID *v3; // rax
  LCID result; // eax
  int v5; // ecx

  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v5 = IsImpersonating - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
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
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating);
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
  v3 = (LCID *)NlsTebCache[2];
  if ( !v3 )
    return GetSystemDefaultLCID();
  result = *v3;
  if ( result == 4096 )
    return 3072;
  return result;
}
