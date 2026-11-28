/*
 * XREFs of ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18021C550
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x18021A060 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800FE934 (__report_rangecheckfailure.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021A610 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z @ 0x18021A6BC (-AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z.c)
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x18021AA48 (-CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z.c)
 *     ?GetSizeInBytes@TemplateDownloadHelpers@@YAJPEAUIStream@@PEAI@Z @ 0x18021BB54 (-GetSizeInBytes@TemplateDownloadHelpers@@YAJPEAUIStream@@PEAI@Z.c)
 *     ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z @ 0x18021D1A8 (-WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::ParseResponseAndSaveFiles(
        IStream *pStream,
        CSimpleCaseInsensitiveOrdinalStringArray *rgWrittenTemplates,
        CTemplateDownloader *pDownloader,
        bool fSigned)
{
  signed int SizeInBytes; // edi
  char v5; // r14
  unsigned __int64 v9; // rbx
  ULONG v10; // edi
  unsigned __int64 v11; // rsi
  unsigned __int8 *v12; // rax
  unsigned __int8 *v13; // rbx
  bool fAlreadyExists; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int cbSize; // [rsp+34h] [rbp-CCh] BYREF
  CSimpleCaseInsensitiveOrdinalStringArray *rgArray; // [rsp+38h] [rbp-C8h]
  unsigned __int8 rgbTemplateId[256]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t pszId[256]; // [rsp+140h] [rbp+40h] BYREF

  SizeInBytes = 0;
  rgArray = rgWrittenTemplates;
  v5 = 0;
  while ( !v5 )
  {
    if ( TemplateDownloadHelpers::GetSizeInBytes(pStream, &cbSize) >= 0 )
    {
      v9 = cbSize;
      v5 = 0;
      SizeInBytes = cbSize >= 0x100 ? 0x80004005 : 0;
      if ( cbSize >= 0x100 )
        return (unsigned int)SizeInBytes;
      SizeInBytes = IStream_Read(pStream, rgbTemplateId, cbSize);
      if ( SizeInBytes < 0 )
        return (unsigned int)SizeInBytes;
      if ( v9 >= 0x100 )
        _report_rangecheckfailure();
      rgbTemplateId[v9] = 0;
      if ( MultiByteToWideChar(0xFDE9u, 0, (LPCCH)rgbTemplateId, -1, pszId, 256) <= 0 )
        return (unsigned int)-2147467259;
      SizeInBytes = TemplateDownloadHelpers::GetSizeInBytes(pStream, &cbSize);
      if ( SizeInBytes < 0 )
        return (unsigned int)SizeInBytes;
      v10 = cbSize;
      if ( cbSize > 0xA00000 )
        return (unsigned int)-2147467259;
      v11 = cbSize;
      v12 = (unsigned __int8 *)operator new[](cbSize, &std::nothrow);
      v13 = v12;
      if ( v12 )
      {
        SizeInBytes = IStream_Read(pStream, v12, v10);
        if ( SizeInBytes >= 0 )
        {
          if ( fSigned )
          {
            SizeInBytes = TemplateDownloadHelpers::WriteBytesToFile(v13, v11, pszId, &fAlreadyExists);
            if ( SizeInBytes >= 0 && !fAlreadyExists )
            {
              SizeInBytes = TemplateDownloadHelpers::AddTemplateToArray(rgArray, pszId);
              if ( SizeInBytes >= 0 )
                CTemplateDownloader::CopyLocallyUpdateableFile(pDownloader, pszId);
            }
          }
          else
          {
            SizeInBytes = CTemplateDownloader::AddTemplateToInMemoryCache(pDownloader, pszId, (const char *)v13, v11);
          }
        }
      }
      else
      {
        SizeInBytes = -2147024882;
      }
      operator delete(v13);
    }
    else
    {
      v5 = 1;
    }
    if ( SizeInBytes < 0 )
      return (unsigned int)SizeInBytes;
  }
  return (unsigned int)SizeInBytes;
}
