/*
 * XREFs of ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803BBBDC
 * Callers:
 *     ?GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UEAAJKPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803B9010 (-GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UEAAJKPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x1803B8FAC (-FreeStringArray@@YAXKPEAPEAG@Z.c)
 *     ?CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z @ 0x1803BBB14 (-CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x1803BC350 (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::CopyTo(CQuickLinkInfoPriv *this, QUICK_LINK_INFO_PRIV *pDest)
{
  int v4; // ebx
  void *cDataPackageFormats; // rcx
  void *cFileExtension; // rcx

  memset_0(pDest, 0, sizeof(QUICK_LINK_INFO_PRIV));
  v4 = ReplaceString(this->_quickLinkInfo.pszTitle, 0xFFu, &pDest->pszTitle);
  if ( v4 >= 0 )
  {
    v4 = ReplaceString(this->_quickLinkInfo.pszAppName, 0xFFu, &pDest->pszAppName);
    if ( v4 >= 0 )
    {
      v4 = ReplaceString(this->_quickLinkInfo.pszPackageId, 0xFFu, &pDest->pszPackageId);
      if ( v4 >= 0 )
      {
        v4 = ReplaceString(this->_quickLinkInfo.pszTargetId, 0x400u, &pDest->pszTargetId);
        if ( v4 >= 0 )
        {
          v4 = ReplaceString(this->_quickLinkInfo.pszIconReference, 0xFFu, &pDest->pszIconReference);
          if ( v4 >= 0 )
          {
            v4 = ReplaceString(this->_quickLinkInfo.pszAppId, 0xFFu, &pDest->pszAppId);
            if ( v4 >= 0 )
            {
              v4 = ReplaceString(this->_quickLinkInfo.pszAcId, 0xFFu, &pDest->pszAcId);
              if ( v4 >= 0 )
              {
                FreeStringArray(pDest->cDataPackageFormats, (LPVOID *)pDest->prgDataPackageFormats);
                cDataPackageFormats = (void *)this->_quickLinkInfo.cDataPackageFormats;
                if ( (_DWORD)cDataPackageFormats )
                  v4 = CopyStringArray(
                         cDataPackageFormats,
                         this->_quickLinkInfo.prgDataPackageFormats,
                         &pDest->prgDataPackageFormats,
                         &pDest->cDataPackageFormats);
                if ( v4 >= 0 )
                {
                  FreeStringArray(pDest->cFileExtension, (LPVOID *)pDest->prgFileExtension);
                  cFileExtension = (void *)this->_quickLinkInfo.cFileExtension;
                  if ( (_DWORD)cFileExtension )
                    v4 = CopyStringArray(
                           cFileExtension,
                           this->_quickLinkInfo.prgFileExtension,
                           &pDest->prgFileExtension,
                           &pDest->cFileExtension);
                  if ( v4 >= 0 )
                    pDest->cActivations = this->_quickLinkInfo.cActivations;
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
