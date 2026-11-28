/*
 * XREFs of ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18021B748
 * Callers:
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18021B8F8 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18021BA6C (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x18021CC74 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall TemplateDownloadHelpers::GetDownloadedDirectoryPath(wchar_t **ppszPath)
{
  HRESULT result; // eax
  wchar_t *pszPath; // [rsp+30h] [rbp+8h] BYREF

  *ppszPath = 0LL;
  result = SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &pszPath);
  if ( result >= 0 )
    *ppszPath = pszPath;
  return result;
}
