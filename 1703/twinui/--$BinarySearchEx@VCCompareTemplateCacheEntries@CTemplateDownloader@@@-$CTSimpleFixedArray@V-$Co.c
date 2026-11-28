/*
 * XREFs of ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1802195D4
 * Callers:
 *     ?AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z @ 0x18021A6BC (-AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x18021AE34 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x18021B354 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x18021BD28 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> > > *this,
        const CTemplateDownloader::CCompareTemplateCacheEntries *t,
        const Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> *piElem,
        unsigned __int64 *tcompare)
{
  unsigned __int64 celem; // rax
  int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  int v12; // eax

  *tcompare = 0LL;
  celem = this->_celem;
  v8 = -2147319765;
  if ( !celem )
    return (unsigned int)v8;
  v9 = 0LL;
  v10 = celem - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = _wcsicmp(this->_parray[v11].ptr_->spszTemplateId._pszStringData, piElem->ptr_->spszTemplateId._pszStringData);
    if ( v12 > 0 )
    {
      if ( v11 )
        v10 = v11 - 1;
      else
        v8 = -2147319765;
      goto LABEL_9;
    }
    if ( v12 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v10 < v9 )
      v8 = -2147319765;
    if ( v8 < 0 )
    {
      if ( v12 < 0 )
        v11 = v9;
      goto LABEL_18;
    }
  }
  for ( ; v11; --v11 )
  {
    if ( _wcsicmp(
           this->_parray[v11 - 1].ptr_->spszTemplateId._pszStringData,
           piElem->ptr_->spszTemplateId._pszStringData) )
    {
      break;
    }
  }
LABEL_18:
  *tcompare = v11;
  return (unsigned int)v8;
}
