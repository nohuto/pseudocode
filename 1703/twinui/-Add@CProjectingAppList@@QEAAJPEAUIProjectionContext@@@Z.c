/*
 * XREFs of ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x1803C3368
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x1800A5760 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1803C6808 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x1803F2994 (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 */

__int64 __fastcall CProjectingAppList::Add(CProjectingAppList *this, IProjectionContext *pTaskContext)
{
  CSRWLock *p_lock; // rdi
  int v5; // ebp
  unsigned __int64 v6; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IProjectionContext> *v8; // rdx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+40h] [rbp+8h] BYREF
  char v11; // [rsp+48h] [rbp+10h] BYREF

  p_lock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  spApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  v5 = pTaskContext->GetTargetViewApplication(pTaskContext, (IImmersiveApplication **)&spApp);
  if ( v5 >= 0 )
  {
    pTaskContext->AddRef(pTaskContext);
    celem = this->_rgspProjectingApps._celem;
    v5 = 0;
    if ( celem != this->_rgspProjectingApps._celemCapacity
      || (v5 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                 (CTSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<DeviceDisplayItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem> > > *)this,
                 celem + 1,
                 v6),
          v5 >= 0) )
    {
      v8 = &this->_rgspProjectingApps._parray[this->_rgspProjectingApps._celem++];
      if ( v8 )
      {
        v8->ptr_ = 0LL;
        if ( v8 != (Microsoft::WRL::ComPtr<IProjectionContext> *)&v11 )
        {
          v8->ptr_ = pTaskContext;
          pTaskContext = 0LL;
        }
      }
    }
    if ( pTaskContext )
      pTaskContext->Release(pTaskContext);
    if ( v5 >= 0 )
      v5 = spApp.ptr_->AddBehaviorFlags(spApp.ptr_, IABF_AVOID_VIEW_FOR_SWITCH|IABF_INVALID_AUTOGLOM_DESTINATION);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  if ( p_lock )
    ReleaseSRWLockExclusive(&p_lock->m_SRWLock);
  return (unsigned int)v5;
}
