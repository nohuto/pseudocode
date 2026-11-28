/*
 * XREFs of ?Clear@CIconCache@@QEAAXXZ @ 0x1803B4918
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803B3DDC (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803B40B0 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803B4514 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x1803B5588 (-Initialize@CIconCache@@QEAAJI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CIconCache::Clear(CIconCache *this)
{
  unsigned int i; // edi
  CIconCache::_tagCacheElement element; // [rsp+20h] [rbp-18h]

  if ( this->_pCache )
  {
    for ( i = 0; i < this->_nSize; ++i )
    {
      element = this->_pCache[i];
      if ( element.pszPath )
        LocalFree((HLOCAL)element.pszPath);
      if ( element.hIcon )
        DestroyIcon(element.hIcon);
    }
    LocalFree(this->_pCache);
    this->_pCache = 0LL;
  }
  this->_nMaxElements = 0;
  this->_nSize = 0;
}
