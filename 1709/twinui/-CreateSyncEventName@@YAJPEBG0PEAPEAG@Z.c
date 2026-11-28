/*
 * XREFs of ?CreateSyncEventName@@YAJPEBG0PEAPEAG@Z @ 0x180480D54
 * Callers:
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x180480E04 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall CreateSyncEventName(
        const wchar_t *pszUniqueName,
        const wchar_t *pszEventQualifier,
        wchar_t **ppszEventName)
{
  __int64 result; // rax
  unsigned int v5; // edx
  __int64 v6; // rcx
  wchar_t *i; // rax
  unsigned __int64 v8; // r9
  wchar_t szObjectName[264]; // [rsp+30h] [rbp-228h] BYREF

  *ppszEventName = 0LL;
  result = StringCchPrintfW(szObjectName, 0x104uLL, L"Local\\%s_%s", pszEventQualifier);
  if ( (int)result >= 0 )
  {
    for ( i = szObjectName; *i; ++i )
    {
      if ( *i == 92 )
      {
        v6 = 47LL;
        *i = 47;
      }
    }
    v8 = -1LL;
    do
      ++v8;
    while ( szObjectName[v8] );
    return _AllocStringWorker<CTCoAllocPolicy>(
             (void *)v6,
             v5,
             szObjectName,
             v8,
             (unsigned __int64)pszUniqueName,
             ppszEventName);
  }
  return result;
}
