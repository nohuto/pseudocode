/*
 * XREFs of ?GetSafeSearch@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020F3F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F460 (-GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4S.c)
 */

HRESULT __fastcall CConnectedSearchShellService::GetSafeSearch(CConnectedSearchShellService *this, wchar_t **ppszAdult)
{
  HRESULT result; // eax
  unsigned int v4; // edx
  void *v5; // rcx
  unsigned __int64 v6; // r9
  const wchar_t *v7; // r8
  unsigned __int64 v8; // [rsp+20h] [rbp-18h]
  SETTINGS_SAFE_SEARCH_LEVEL safeSearch; // [rsp+40h] [rbp+8h] BYREF

  safeSearch = SAFE_SEARCH_STRICT;
  *ppszAdult = 0LL;
  result = CConnectedSearchShellService::GetSafeSearchSetting(
             (CConnectedSearchShellService *)&this->_dwGITCookie,
             &safeSearch,
             0LL);
  if ( result >= 0 )
  {
    v6 = -1LL;
    v7 = CConnectedSearchShellService::c_pszSafeSearchString[safeSearch];
    do
      ++v6;
    while ( v7[v6] );
    return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v7, v6, v8, ppszAdult);
  }
  return result;
}
