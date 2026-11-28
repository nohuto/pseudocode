/*
 * XREFs of ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801FEBAC
 * Callers:
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801FE54C (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall TemplateDownloadHelpers::LoadXamlFromXamlFile(const wchar_t *pszPath, wchar_t **ppszXamlContent)
{
  HRESULT v4; // edi
  _ULARGE_INTEGER v5; // rsi
  void *v6; // rbx
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+58h] [rbp+10h] BYREF
  _ULARGE_INTEGER uliSize; // [rsp+60h] [rbp+18h] BYREF
  wchar_t *pszXamlContent; // [rsp+68h] [rbp+20h] BYREF

  *ppszXamlContent = 0LL;
  spStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
  v4 = SHCreateStreamOnFileEx(pszPath, 0, 0, 0, 0LL, &spStream.ptr_);
  if ( v4 >= 0 && IStream_Size(spStream.ptr_, &uliSize) >= 0 )
  {
    v5 = uliSize;
    v6 = CoTaskMemAlloc(uliSize.QuadPart + 1);
    if ( v6 )
    {
      v4 = IStream_Reset(spStream.ptr_);
      if ( v4 >= 0 )
      {
        v4 = IStream_Read(spStream.ptr_, v6, v5.LowPart);
        if ( v4 >= 0 )
        {
          *((_BYTE *)v6 + v5.QuadPart) = 0;
          v4 = SHAnsiToUnicodeCPAlloc(65001LL, v6, &pszXamlContent);
          if ( v4 >= 0 )
            *ppszXamlContent = pszXamlContent;
        }
      }
    }
    else
    {
      v4 = -2147024882;
    }
    CoTaskMemFree(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
  return (unsigned int)v4;
}
