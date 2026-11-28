/*
 * XREFs of ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x1803F2B5C
 * Callers:
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803F1A64 (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x1803F205C (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x1803F1FA0 (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 *     ?s_EnsureLocalStorePath@CQuickLinkInfoPriv@@CAJXZ @ 0x1803F2E78 (-s_EnsureLocalStorePath@CQuickLinkInfoPriv@@CAJXZ.c)
 */

HRESULT __fastcall CQuickLinkInfoPriv::_GenerateThumbnailFileName(CQuickLinkInfoPriv *this)
{
  HRESULT result; // eax
  wchar_t **p_pszIconReference; // rbx
  wchar_t szFileName[264]; // [rsp+30h] [rbp-228h] BYREF

  result = 0;
  p_pszIconReference = &this->_quickLinkInfo.pszIconReference;
  if ( !this->_quickLinkInfo.pszIconReference )
  {
    result = CQuickLinkInfoPriv::s_EnsureLocalStorePath();
    if ( result >= 0 )
    {
      if ( PathMakeUniqueName(szFileName, 0x104u, L"StQlTn.png", L"StQlTn.png", CQuickLinkInfoPriv::s_szLocalStorePath) )
        return ReplaceString(szFileName, 0x104u, p_pszIconReference);
      result = ResultFromKnownLastError();
      if ( result >= 0 )
        return ReplaceString(szFileName, 0x104u, p_pszIconReference);
    }
  }
  return result;
}
