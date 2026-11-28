/*
 * XREFs of ??$FindEx@VCAppLayoutItemFinderByView@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByView@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804E3550
 * Callers:
 *     ?_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x180035E28 (-_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationVie.c)
 *     ?ContainsView@CAppLayout@@UEAAHPEAUIApplicationView@@@Z @ 0x1804E3B70 (-ContainsView@CAppLayout@@UEAAHPEAUIApplicationView@@@Z.c)
 *     ?FindViewItem@CAppLayout@@UEAAJPEAUIApplicationView@@PEAPEAUIAppLayoutItem@@PEAI@Z @ 0x1804E3DF0 (-FindViewItem@CAppLayout@@UEAAJPEAUIApplicationView@@PEAPEAUIAppLayoutItem@@PEAI@Z.c)
 *     ?_RemoveView@CAppLayout@@AEAAJPEAUIApplicationView@@@Z @ 0x1804E58EC (-_RemoveView@CAppLayout@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0@Z @ 0x1804E5958 (-_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutHelpers::CAppLayoutItemFinderByView>(
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *this,
        const AppLayoutHelpers::CAppLayoutItemFinderByView *tcompare,
        ICallingProcessInfo *piElem,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // rdi
  Microsoft::WRL::ComPtr<IAppLayoutItem> *parray; // rax
  int v9; // esi
  IAppLayoutItem *ptr; // rbx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v12; // [rsp+50h] [rbp+18h] BYREF

  v12.ptr_ = piElem;
  *a4 = 0LL;
  v4 = 0LL;
  if ( !this->_celem )
    return 2147647531LL;
  while ( 1 )
  {
    parray = this->_parray;
    v12.ptr_ = 0LL;
    v9 = -1;
    ptr = parray[v4].ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    if ( ptr->GetView(ptr, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v12.ptr_) >= 0 )
      v9 = ((unsigned int)SHIsSameObject_4(
                            (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v12.ptr_,
                            (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)tcompare->_spView.ptr_) != 0)
         - 1;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    if ( !v9 )
      break;
    if ( ++v4 >= this->_celem )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
