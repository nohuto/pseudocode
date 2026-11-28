/*
 * XREFs of ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z @ 0x1801FD18C
 * Callers:
 *     ?AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z @ 0x1801FCEEC (-AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801FE948 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall TemplateDownloadHelpers::ConvertFromUtf8(int cchSrc, const char *pszSrc, wchar_t **ppszDst)
{
  int v6; // eax
  __int64 cchWideChar; // rsi
  signed int LastError; // eax
  signed int Error; // ebx
  WCHAR *lpWideCharStr; // rax
  WCHAR *v11; // rdi

  *ppszDst = 0LL;
  v6 = MultiByteToWideChar(0xFDE9u, 0, pszSrc, cchSrc, 0LL, 0);
  cchWideChar = v6;
  if ( v6 )
    goto LABEL_5;
  LastError = GetLastError();
  Error = LastError;
  if ( LastError > 0 )
    Error = (unsigned __int16)LastError | 0x80070000;
  if ( Error >= 0 )
  {
LABEL_5:
    lpWideCharStr = (WCHAR *)CoTaskMemAlloc(2LL * ((int)cchWideChar + 1));
    v11 = lpWideCharStr;
    if ( !lpWideCharStr )
      return (unsigned int)-2147024882;
    if ( MultiByteToWideChar(0xFDE9u, 0, pszSrc, cchSrc, lpWideCharStr, cchWideChar) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_11:
        CoTaskMemFree(v11);
        return (unsigned int)Error;
      }
    }
    v11[cchWideChar] = 0;
    *ppszDst = v11;
    v11 = 0LL;
    goto LABEL_11;
  }
  return (unsigned int)Error;
}
