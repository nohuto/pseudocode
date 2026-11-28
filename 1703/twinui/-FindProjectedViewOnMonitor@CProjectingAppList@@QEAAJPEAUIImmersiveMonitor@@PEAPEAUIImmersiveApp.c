/*
 * XREFs of ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1803C39C0
 * Callers:
 *     ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803C3530 (-DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$FindEx@VCImmersiveAppFinderByMonitor@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByMonitor@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1803C0050 (--$FindEx@VCImmersiveAppFinderByMonitor@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@W.c)
 */

__int64 __fastcall CProjectingAppList::FindProjectedViewOnMonitor(
        CProjectingAppList *this,
        IProjectionContext *pMonitor,
        IImmersiveApplication **ppProjectedView)
{
  CSRWLock *p_lock; // rbx
  int v7; // edi
  const Microsoft::WRL::ComPtr<IProjectionContext> *v8; // r8
  IProjectionContext *ptr; // rcx
  Microsoft::WRL::ComPtr<IProjectionContext> spProjectionContext; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 iElem; // [rsp+60h] [rbp+18h] BYREF

  p_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_SRWLock);
  *ppProjectedView = 0LL;
  v7 = -2147319765;
  if ( this->_rgspProjectingApps._celem )
  {
    spProjectionContext.ptr_ = pMonitor;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spProjectionContext);
    v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByMonitor>(
           &this->_rgspProjectingApps,
           (CImmersiveAppFinderByMonitor *)&spProjectionContext,
           v8,
           &iElem);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectionContext);
    if ( v7 >= 0 )
    {
      spProjectionContext.ptr_ = 0LL;
      v7 = this->_rgspProjectingApps._parray[iElem].ptr_->QueryInterface(
             this->_rgspProjectingApps._parray[iElem].ptr_,
             &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             (void **)&spProjectionContext);
      if ( v7 >= 0 )
        v7 = spProjectionContext.ptr_->GetTargetViewApplication(spProjectionContext.ptr_, ppProjectedView);
      ptr = spProjectionContext.ptr_;
      if ( spProjectionContext.ptr_ )
      {
        spProjectionContext.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
  }
  if ( p_lock )
    ReleaseSRWLockShared(&p_lock->m_SRWLock);
  return (unsigned int)v7;
}
