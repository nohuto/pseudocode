/*
 * XREFs of ?GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18021BBA4
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x18021CC74 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall TemplateDownloadHelpers::GetSystemDirectoryPath(wchar_t **ppszPath)
{
  HRESULT result; // eax
  unsigned int v3; // edx
  void *v4; // rcx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // [rsp+20h] [rbp-448h]
  WCHAR szWinDir[264]; // [rsp+30h] [rbp-438h] BYREF
  wchar_t szPath[264]; // [rsp+240h] [rbp-228h] BYREF

  *ppszPath = 0LL;
  memset_0(szWinDir, 0, 0x208uLL);
  if ( GetWindowsDirectoryW(szWinDir, 0x104u) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = PathCchCombine(szPath, 0x104uLL, szWinDir, c_szSearchTemplatesDirectory);
    if ( result >= 0 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( szPath[v5] );
      return _AllocStringWorker<CTCoAllocPolicy>(v4, v3, szPath, v5, v6, ppszPath);
    }
  }
  return result;
}
