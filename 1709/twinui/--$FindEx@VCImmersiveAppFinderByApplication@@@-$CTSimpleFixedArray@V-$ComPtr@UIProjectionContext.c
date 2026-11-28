/*
 * XREFs of ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18038A858
 * Callers:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000B800 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionContext@@@Z @ 0x18038E6FC (-GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionCont.c)
 *     ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18038E8C4 (-IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x18038EECC (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext> > > *this,
        const CImmersiveAppFinderByApplication *tcompare,
        ICallingProcessInfo *piElem,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // rdi
  Microsoft::WRL::ComPtr<IProjectionContext> *parray; // rax
  int v9; // esi
  IProjectionContext *ptr; // rbx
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
    if ( ptr->GetTargetViewApplication(ptr, (IImmersiveApplication **)&v12) >= 0 )
      v9 = ((unsigned int)SHIsSameObject_4(
                            (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)v12.ptr_,
                            (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)tcompare->_spImmApp.ptr_) != 0)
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
