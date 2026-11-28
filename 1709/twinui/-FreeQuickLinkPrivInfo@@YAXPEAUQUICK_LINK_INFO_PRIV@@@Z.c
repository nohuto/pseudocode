/*
 * XREFs of ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803B8E54
 * Callers:
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803B8464 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803DBCC8 (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x1803B8FAC (-FreeStringArray@@YAXKPEAPEAG@Z.c)
 */

void __fastcall FreeQuickLinkPrivInfo(QUICK_LINK_INFO_PRIV *pQuickLinkPrivInfo)
{
  wchar_t **prgFileExtension; // rdx
  unsigned int cFileExtension; // ecx

  CoTaskMemFree(pQuickLinkPrivInfo->pszTitle);
  CoTaskMemFree(pQuickLinkPrivInfo->pszAppName);
  CoTaskMemFree(pQuickLinkPrivInfo->pszIconReference);
  CoTaskMemFree(pQuickLinkPrivInfo->pszTargetId);
  CoTaskMemFree(pQuickLinkPrivInfo->pszAppId);
  CoTaskMemFree(pQuickLinkPrivInfo->pszPackageId);
  CoTaskMemFree(pQuickLinkPrivInfo->pszAcId);
  FreeStringArray(pQuickLinkPrivInfo->cDataPackageFormats, pQuickLinkPrivInfo->prgDataPackageFormats);
  prgFileExtension = pQuickLinkPrivInfo->prgFileExtension;
  cFileExtension = pQuickLinkPrivInfo->cFileExtension;
  pQuickLinkPrivInfo->cDataPackageFormats = 0;
  pQuickLinkPrivInfo->prgDataPackageFormats = 0LL;
  FreeStringArray(cFileExtension, prgFileExtension);
  pQuickLinkPrivInfo->cFileExtension = 0;
  pQuickLinkPrivInfo->prgFileExtension = 0LL;
  memset_0(pQuickLinkPrivInfo, 0, sizeof(QUICK_LINK_INFO_PRIV));
}
