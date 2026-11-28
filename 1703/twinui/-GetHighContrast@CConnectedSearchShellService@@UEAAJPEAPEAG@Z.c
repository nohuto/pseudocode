/*
 * XREFs of ?GetHighContrast@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020EEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

HRESULT __fastcall CConnectedSearchShellService::GetHighContrast(
        CConnectedSearchShellService *this,
        wchar_t **ppszHighContrast)
{
  unsigned int v3; // edx
  void *v4; // rcx
  HRESULT result; // eax
  DWORD SysColor; // eax
  unsigned __int64 v7; // r9
  const wchar_t *v8; // r8
  unsigned __int64 v9; // [rsp+20h] [rbp-28h]
  wchar_t **pszSource; // [rsp+28h] [rbp-20h]
  tagHIGHCONTRASTW highContrast; // [rsp+30h] [rbp-18h] BYREF

  *ppszHighContrast = 0LL;
  highContrast.cbSize = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &highContrast, 0) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    if ( (highContrast.dwFlags & 1) != 0 )
    {
      SysColor = GetSysColor(5);
      pszSource = ppszHighContrast;
      v7 = 5LL;
      if ( SysColor == 0xFFFFFF )
        v8 = L"white";
      else
        v8 = L"black";
    }
    else
    {
      pszSource = ppszHighContrast;
      v8 = L"none";
      v7 = 4LL;
    }
    return _AllocStringWorker<CTCoAllocPolicy>(v4, v3, v8, v7, v9, pszSource);
  }
  return result;
}
