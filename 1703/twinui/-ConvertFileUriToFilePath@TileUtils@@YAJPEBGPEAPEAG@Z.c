/*
 * XREFs of ?ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z @ 0x1804EA834
 * Callers:
 *     ?ConvertFileIUriToFilePath@TileUtils@@YAJPEAUIUri@@PEAPEAG@Z @ 0x1804EA7E8 (-ConvertFileIUriToFilePath@TileUtils@@YAJPEAUIUri@@PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileUtils::ConvertFileUriToFilePath(const wchar_t *pszFileUri, wchar_t **ppszFilePath)
{
  int Uri; // ebx
  unsigned int v5; // edx
  void *v6; // rcx
  unsigned __int64 v7; // r9
  unsigned __int64 v9; // [rsp+20h] [rbp-18h]
  Microsoft::WRL::ComPtr<IUri> spUriAsFilePath; // [rsp+50h] [rbp+18h] BYREF
  wchar_t *bstrUriAsFilePath; // [rsp+58h] [rbp+20h] BYREF

  spUriAsFilePath.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUriAsFilePath);
  Uri = CreateUri(pszFileUri, 0x8020u, 0LL, &spUriAsFilePath.ptr_);
  if ( Uri >= 0 )
  {
    Uri = spUriAsFilePath.ptr_->GetPath(spUriAsFilePath.ptr_, &bstrUriAsFilePath);
    if ( Uri >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( bstrUriAsFilePath[v7] );
      Uri = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, bstrUriAsFilePath, v7, v9, ppszFilePath);
      SysFreeString(bstrUriAsFilePath);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUriAsFilePath);
  return (unsigned int)Uri;
}
