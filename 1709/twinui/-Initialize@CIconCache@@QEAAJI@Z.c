/*
 * XREFs of ?Initialize@CIconCache@@QEAAJI@Z @ 0x1803B5588
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803B3DDC (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803B40B0 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803B4514 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 * Callees:
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x1803B4918 (-Clear@CIconCache@@QEAAXXZ.c)
 */

__int64 __fastcall CIconCache::Initialize(CIconCache *this, unsigned int nMaxElements)
{
  unsigned int v4; // ebx
  CIconCache::_tagCacheElement *v5; // rbp

  v4 = 0;
  v5 = (CIconCache::_tagCacheElement *)LocalAlloc(0x40u, 16LL * nMaxElements);
  if ( v5 )
  {
    if ( this->_pCache )
      CIconCache::Clear(this);
    this->_pCache = v5;
    this->_nMaxElements = nMaxElements;
    this->_nSize = 0;
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v4;
}
