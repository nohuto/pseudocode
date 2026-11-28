/*
 * XREFs of ?ConvertFileIUriToFilePath@TileUtils@@YAJPEAUIUri@@PEAPEAG@Z @ 0x1804EA7E8
 * Callers:
 *     ?MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z @ 0x1804EAD68 (-MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z @ 0x1804EA834 (-ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall TileUtils::ConvertFileIUriToFilePath(IUri *pUri, wchar_t **ppszFilePath)
{
  int v3; // ebx
  wchar_t *bstrUriProcessed; // [rsp+30h] [rbp+8h] BYREF

  v3 = pUri->GetAbsoluteUri(pUri, &bstrUriProcessed);
  if ( v3 >= 0 )
  {
    v3 = TileUtils::ConvertFileUriToFilePath(bstrUriProcessed, ppszFilePath);
    SysFreeString(bstrUriProcessed);
  }
  return (unsigned int)v3;
}
