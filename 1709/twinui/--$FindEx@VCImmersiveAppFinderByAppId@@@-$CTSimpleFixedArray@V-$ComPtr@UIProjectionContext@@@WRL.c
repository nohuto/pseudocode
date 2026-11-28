/*
 * XREFs of ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18000BA24
 * Callers:
 *     ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x18000B758 (-HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveAp.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x18038E518 (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18038E8C4 (-IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext> > > *this,
        const CImmersiveAppFinderByAppId *tcompare,
        const Microsoft::WRL::ComPtr<IProjectionContext> *piElem,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // rdi
  Microsoft::WRL::ComPtr<IProjectionContext> *parray; // rax
  IProjectionContext *ptr; // rbx
  BOOL v11; // ebx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v12; // [rsp+40h] [rbp+8h] BYREF
  const Microsoft::WRL::ComPtr<IProjectionContext> *v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = piElem;
  *a4 = 0LL;
  v4 = 0LL;
  if ( !this->_celem )
    return 2147647531LL;
  while ( 1 )
  {
    parray = this->_parray;
    LODWORD(v13) = 0;
    v12.ptr_ = 0LL;
    ptr = parray[v4].ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    if ( ptr->GetTargetViewApplication(ptr, (IImmersiveApplication **)&v12) >= 0 )
      v12.ptr_->__vftable[2].OpenCallerProcessHandle(
        v12.ptr_,
        (unsigned int)tcompare->_spszAppId._pszStringData,
        (void **)&v13);
    v11 = (_DWORD)v13 != 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    if ( v11 )
      break;
    if ( ++v4 >= this->_celem )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
