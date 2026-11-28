/*
 * XREFs of ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18021B8F8
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x18021A060 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     _lambda_bd16b8c6f0d3e1a406deb26dec0d38fc_::operator() @ 0x18021A2AC (_lambda_bd16b8c6f0d3e1a406deb26dec0d38fc_--operator().c)
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x18021AA48 (-CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x18021B354 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x18021BD28 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z @ 0x18021C96C (-RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z.c)
 *     ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z @ 0x18021D1A8 (-WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18021B748 (-GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
        const wchar_t *pszTemplateId,
        wchar_t **ppszPath)
{
  unsigned __int64 v4; // rsi
  int DownloadedDirectoryPath; // ebx
  __int64 v6; // rdx
  __int64 v7; // rax
  wchar_t *v8; // rcx
  __int64 v9; // rcx
  wchar_t *v10; // rax
  __int64 v11; // rdi
  char *v12; // r8
  unsigned __int64 v14; // [rsp+20h] [rbp-268h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUserTemplatePath; // [rsp+30h] [rbp-258h] BYREF
  wchar_t szPath[264]; // [rsp+50h] [rbp-238h] BYREF

  *ppszPath = 0LL;
  memset(&spszUserTemplatePath, 0, sizeof(spszUserTemplatePath));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUserTemplatePath);
  v4 = -1LL;
  spszUserTemplatePath._cchStringData = -1LL;
  spszUserTemplatePath._cchStringDataCapacity = -1LL;
  DownloadedDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(&spszUserTemplatePath._pszStringData);
  if ( DownloadedDirectoryPath >= 0 )
  {
    DownloadedDirectoryPath = PathCchCombine(szPath, 0x104uLL, spszUserTemplatePath._pszStringData, pszTemplateId);
    if ( DownloadedDirectoryPath >= 0 )
    {
      v7 = 260LL;
      v8 = szPath;
      do
      {
        if ( !*v8 )
          break;
        ++v8;
        --v7;
      }
      while ( v7 );
      DownloadedDirectoryPath = -2147024809;
      if ( v7 )
      {
        DownloadedDirectoryPath = 0;
        v9 = 260 - v7;
      }
      else
      {
        v9 = 0LL;
      }
      if ( DownloadedDirectoryPath >= 0 )
      {
        DownloadedDirectoryPath = 0;
        v10 = &szPath[v9];
        v11 = 260 - v9;
        if ( 260 == v9 )
          goto LABEL_17;
        v6 = 2147483646LL;
        v12 = (char *)((char *)L".dll" - (char *)v10);
        while ( v6 )
        {
          v9 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v12);
          if ( !(_WORD)v9 )
            break;
          *v10 = v9;
          --v6;
          ++v10;
          if ( !--v11 )
            goto LABEL_17;
        }
        if ( !v11 )
        {
LABEL_17:
          --v10;
          DownloadedDirectoryPath = -2147024774;
        }
        *v10 = 0;
        if ( DownloadedDirectoryPath >= 0 )
        {
          do
            ++v4;
          while ( szPath[v4] );
          DownloadedDirectoryPath = _AllocStringWorker<CTCoAllocPolicy>((void *)v9, v6, szPath, v4, v14, ppszPath);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUserTemplatePath);
  return (unsigned int)DownloadedDirectoryPath;
}
