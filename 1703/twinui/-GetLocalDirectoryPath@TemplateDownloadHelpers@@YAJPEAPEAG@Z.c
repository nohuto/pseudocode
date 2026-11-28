/*
 * XREFs of ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18021BA6C
 * Callers:
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x18021AA48 (-CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18021B784 (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x18021CC74 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18021B748 (-GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::GetLocalDirectoryPath(wchar_t **ppszPath)
{
  unsigned __int64 v2; // rbx
  int DownloadedDirectoryPath; // edi
  unsigned int v4; // edx
  void *v5; // rcx
  unsigned __int64 v7; // [rsp+20h] [rbp-E0h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDowloadedPath; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t szPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  *ppszPath = 0LL;
  memset(&spszDowloadedPath, 0, sizeof(spszDowloadedPath));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDowloadedPath);
  v2 = -1LL;
  spszDowloadedPath._cchStringData = -1LL;
  spszDowloadedPath._cchStringDataCapacity = -1LL;
  DownloadedDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(&spszDowloadedPath._pszStringData);
  if ( DownloadedDirectoryPath >= 0 )
  {
    DownloadedDirectoryPath = PathCchCombine(
                                szPath,
                                0x104uLL,
                                spszDowloadedPath._pszStringData,
                                c_szSearchTemplatesLocalDirectory);
    if ( DownloadedDirectoryPath >= 0 )
    {
      do
        ++v2;
      while ( szPath[v2] );
      DownloadedDirectoryPath = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, szPath, v2, v7, ppszPath);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDowloadedPath);
  return (unsigned int)DownloadedDirectoryPath;
}
