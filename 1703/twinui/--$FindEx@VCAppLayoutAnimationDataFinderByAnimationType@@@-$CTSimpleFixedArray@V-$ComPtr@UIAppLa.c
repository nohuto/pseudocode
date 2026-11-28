/*
 * XREFs of ??$FindEx@VCAppLayoutAnimationDataFinderByAnimationType@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutAnimationDataFinderByAnimationType@@AEBV?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804E1248
 * Callers:
 *     ?GetClosedView@CAppLayoutOperation@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x1804E1530 (-GetClosedView@CAppLayoutOperation@@UEAAJPEAPEAUIApplicationView@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>>::FindEx<CAppLayoutAnimationDataFinderByAnimationType>(
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData> > > *this,
        const CAppLayoutAnimationDataFinderByAnimationType *tcompare,
        const Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *piElem,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // rbx

  v4 = 0LL;
  *a4 = 0LL;
  if ( !this->_celem )
    return 2147647531LL;
  while ( ((unsigned int (__fastcall *)(IAppLayoutAnimationData *, const CAppLayoutAnimationDataFinderByAnimationType *, const Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *))this->_parray[v4].ptr_->GetAnimationType)(
            this->_parray[v4].ptr_,
            tcompare,
            piElem) != tcompare->_animationType )
  {
    if ( ++v4 >= this->_celem )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
