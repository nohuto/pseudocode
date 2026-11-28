/*
 * XREFs of ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x1800B95AC
 * Callers:
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1800B96A8 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B8918 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateItemFromPathFindData(PCWSTR pszPath, struct IShellItem2 **ppv)
{
  IBindCtx *v3; // rbx
  const WCHAR *v4; // rsi
  __int64 v5; // rbp
  HANDLE FirstFileW; // rdi
  signed int v7; // eax
  bool v8; // sf
  HRESULT v9; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  int v14; // eax
  signed int LastError; // eax
  __int64 v16; // [rsp+20h] [rbp-2A8h]
  IBindCtx *pbc[2]; // [rsp+30h] [rbp-298h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-288h] BYREF

  v3 = 0LL;
  *ppv = 0LL;
  pbc[0] = 0LL;
  v4 = pszPath;
  v5 = -1LL;
  do
    ++v5;
  while ( pszPath[v5] );
  if ( pszPath[v5 - 1] == 92 )
  {
    CoTaskMemFree(0LL);
    v13 = -1LL;
    do
      ++v13;
    while ( v4[v13] );
    v14 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v4, v13, v16, (char **)pbc);
    v3 = pbc[0];
    v9 = v14;
    if ( v14 < 0 )
      goto LABEL_10;
    v9 = PathCchRemoveBackslash((PWSTR)pbc[0], v5 + 1);
    v4 = (const WCHAR *)v3;
    if ( v9 < 0 )
      goto LABEL_10;
  }
  pbc[0] = 0LL;
  FirstFileW = FindFirstFileW(v4, &FindFileData);
  if ( FirstFileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v8 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_7;
    v7 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v7 = 0;
  }
  v8 = v7 < 0;
LABEL_7:
  if ( !v8 )
  {
    FindClose(FirstFileW);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)pbc);
    _CreateFileSysBindCtx(0LL, &FindFileData, pbc);
  }
  v9 = SHCreateItemFromParsingName(v4, pbc[0], &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)ppv);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)pbc);
LABEL_10:
  CoTaskMemFree(v3);
  return (unsigned int)v9;
}
