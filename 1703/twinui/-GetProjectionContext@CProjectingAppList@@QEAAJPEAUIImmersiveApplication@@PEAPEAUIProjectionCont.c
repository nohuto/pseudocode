/*
 * XREFs of ?GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionContext@@@Z @ 0x1803C3D8C
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1803C70C8 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1803BFF98 (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext.c)
 */

__int64 __fastcall CProjectingAppList::GetProjectionContext(
        CProjectingAppList *this,
        IAppLayoutItem *pApp,
        IProjectionContext **ppProjectionContext)
{
  CSRWLock *p_lock; // rbx
  int v7; // edi
  ICallingProcessInfo *v8; // r8
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 iElem; // [rsp+60h] [rbp+18h] BYREF

  p_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_SRWLock);
  *ppProjectionContext = 0LL;
  v7 = -2147319765;
  if ( this->_rgspProjectingApps._celem )
  {
    v10.ptr_ = pApp;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
    v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
           &this->_rgspProjectingApps,
           (const CImmersiveAppFinderByApplication *)&v10,
           v8,
           &iElem);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v10);
    if ( v7 >= 0 )
      v7 = this->_rgspProjectingApps._parray[iElem].ptr_->QueryInterface(
             this->_rgspProjectingApps._parray[iElem].ptr_,
             &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             (void **)ppProjectionContext);
  }
  if ( p_lock )
    ReleaseSRWLockShared(&p_lock->m_SRWLock);
  return (unsigned int)v7;
}
