/*
 * XREFs of ??$FindEx@VCAppLayoutItemFinderByApplication@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByApplication@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804E3480
 * Callers:
 *     ?ContainsApp@CAppLayout@@UEAAHPEAUIImmersiveApplication@@@Z @ 0x1804E3AF0 (-ContainsApp@CAppLayout@@UEAAHPEAUIImmersiveApplication@@@Z.c)
 *     ?FindAppItem@CAppLayout@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIAppLayoutItem@@PEAI@Z @ 0x1804E3BF0 (-FindAppItem@CAppLayout@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIAppLayoutItem@@PEAI@Z.c)
 *     ?RemoveApp@CAppLayout@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1804E4AE0 (-RemoveApp@CAppLayout@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?Compare@CAppLayoutItemFinderByApplication@AppLayoutHelpers@@QEBAHAEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@0@Z @ 0x1804E3A30 (-Compare@CAppLayoutItemFinderByApplication@AppLayoutHelpers@@QEBAHAEBV-$ComPtr@UIAppLayoutItem@@.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutHelpers::CAppLayoutItemFinderByApplication>(
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *this,
        AppLayoutHelpers::CAppLayoutItemFinderByApplication *tcompare,
        const Microsoft::WRL::ComPtr<IAppLayoutItem> *piElem,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // rbx

  *a4 = 0LL;
  v4 = 0LL;
  if ( !this->_celem )
    return 2147647531LL;
  while ( AppLayoutHelpers::CAppLayoutItemFinderByApplication::Compare(tcompare, &this->_parray[v4], piElem) )
  {
    if ( ++v4 >= this->_celem )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
