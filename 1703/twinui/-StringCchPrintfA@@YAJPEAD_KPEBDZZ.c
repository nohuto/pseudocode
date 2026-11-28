/*
 * XREFs of ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180297600
 * Callers:
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x180299C30 (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 *     ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1803EE310 (-DebugStringPopupHwnd@@YAPEBDAEAV-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1803EEDA4 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x180409060 (-RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 StringCchPrintfA(char *pszDest, unsigned __int64 cchDest, const char *pszFormat, ...)
{
  int v3; // edi
  unsigned __int64 v5; // rbx
  int v6; // eax
  va_list ArgList; // [rsp+58h] [rbp+20h] BYREF

  va_start(ArgList, pszFormat);
  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v5 = cchDest - 1;
    v3 = 0;
    v6 = _vsnprintf(pszDest, cchDest - 1, pszFormat, ArgList);
    if ( v6 < 0 || v6 > v5 )
    {
      pszDest[v5] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v6 == v5 )
    {
      pszDest[v5] = 0;
    }
  }
  return (unsigned int)v3;
}
