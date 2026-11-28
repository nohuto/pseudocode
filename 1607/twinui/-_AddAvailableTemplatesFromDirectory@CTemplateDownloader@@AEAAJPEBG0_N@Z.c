/*
 * XREFs of ?_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z @ 0x18031CE5C
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x18031C9A0 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18031A4D8 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 */

__int64 __fastcall CTemplateDownloader::_AddAvailableTemplatesFromDirectory(
        CTemplateDownloader *this,
        const WCHAR *a2,
        const WCHAR *a3,
        char a4)
{
  int v6; // ebx
  HANDLE FirstFile; // rbp
  const unsigned __int16 *v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  char v11; // si
  WCHAR *cFileName; // rdi
  const unsigned __int16 *v13; // r8
  __int64 v14; // r9
  TemplateDownloadHelpers *v15; // rcx
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-4A8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+280h] [rbp-258h] BYREF

  v6 = PathCchCombine(pszPathOut, 0x104uLL, a2, a3);
  if ( v6 >= 0 )
  {
    FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
    if ( FirstFile != (HANDLE)-1LL )
    {
      while ( 1 )
      {
        PathRemoveExtensionW(FindFileData.cFileName);
        v10 = -1LL;
        do
          ++v10;
        while ( FindFileData.cFileName[v10] );
        if ( v10 && FindFileData.cFileName[0] == 33 )
        {
          v11 = 1;
          cFileName = &FindFileData.cFileName[1];
        }
        else
        {
          v11 = 0;
          cFileName = FindFileData.cFileName;
        }
        v6 = TemplateDownloadHelpers::AddTemplateToArray((CTemplateDownloader *)((char *)this + 176), cFileName, v8, v9);
        if ( v6 < 0 )
        {
LABEL_17:
          FindClose(FirstFile);
          return (unsigned int)v6;
        }
        if ( a4 )
        {
          v15 = (CTemplateDownloader *)((char *)this + 208);
        }
        else
        {
          if ( !v11 )
            goto LABEL_15;
          v15 = (CTemplateDownloader *)((char *)this + 240);
        }
        v6 = TemplateDownloadHelpers::AddTemplateToArray(v15, cFileName, v13, v14);
LABEL_15:
        if ( v6 < 0 || !FindNextFileW(FirstFile, &FindFileData) )
          goto LABEL_17;
      }
    }
  }
  return (unsigned int)v6;
}
