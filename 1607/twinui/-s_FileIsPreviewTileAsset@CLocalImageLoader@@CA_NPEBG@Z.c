/*
 * XREFs of ?s_FileIsPreviewTileAsset@CLocalImageLoader@@CA_NPEBG@Z @ 0x1803ECB20
 * Callers:
 *     ?s_ValidateFileSize@CLocalImageLoader@@CAJPEBGPEAI@Z @ 0x1803ED1C8 (-s_ValidateFileSize@CLocalImageLoader@@CAJPEBGPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     EncodeRelativePath @ 0x180576E54 (EncodeRelativePath.c)
 */

char __fastcall CLocalImageLoader::s_FileIsPreviewTileAsset(unsigned __int16 *a1)
{
  char v2; // di
  int v3; // edx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  memset_0(pszPath, 0, 0x208uLL);
  EncodeRelativePath((int)pszPath, v3, (int)&FOLDERID_LocalAppData, 1, a1);
  if ( PathIsPrefixW(L"{F1B32785-6FBA-4FCF-9D55-7B8E7F157091}\\Temp", pszPath) )
    return !PathIsPrefixW(L"{F1B32785-6FBA-4FCF-9D55-7B8E7F157091}\\Temp\\Microsoft", pszPath);
  return v2;
}
