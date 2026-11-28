/*
 * XREFs of ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1803C3BA8
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1803C6808 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800220CC (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x180022118 (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0CP@$$CBGAEAPEAUIImmersiveApplication@@AEAJ@ProjectionManagerTelemetry@@SAXAEAY0CP@$$CBGAEAPEAUIImmersiveApplication@@AEAJ@Z @ 0x1803C0854 (--$TraceDbgMsg@AEAY0CP@$$CBGAEAPEAUIImmersiveApplication@@AEAJ@ProjectionManagerTelemetry@@SAXAE.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803C460C (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

__int64 __fastcall CProjectingAppList::GetAndRemove(
        CProjectingAppList *this,
        IImmersiveApplication *pApp,
        IImmersiveApplication **ppProjectedView)
{
  CSRWLock *p_lock; // rbx
  IProjectionContext *v7; // rcx
  bool v8; // zf
  HRESULT v9; // edi
  const CImmersiveAppFinderByAppId *v10; // rax
  const Microsoft::WRL::ComPtr<IProjectionContext> *v11; // r8
  Microsoft::WRL::ComPtr<IProjectionContext> *parray; // rax
  IImmersiveApplication *ptr; // r14
  IProjectionContext *v14; // rdi
  IImmersiveApplication *v15; // rax
  Microsoft::WRL::ComPtr<IProjectionContext> spProjectionContext; // [rsp+30h] [rbp-20h] BYREF
  CImmersiveAppFinderByAppId v18; // [rsp+38h] [rbp-18h] BYREF
  HRESULT hr; // [rsp+80h] [rbp+30h] BYREF
  IImmersiveApplication *v20; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spProjectedView; // [rsp+98h] [rbp+48h] BYREF

  v20 = pApp;
  p_lock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  v8 = this->_rgspProjectingApps._celem == 0;
  v9 = -2147319765;
  hr = -2147319765;
  if ( !v8 )
  {
    CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId(&v18, pApp);
    hr = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
           &this->_rgspProjectingApps,
           v10,
           v11,
           (unsigned __int64 *)&spProjectedView);
    v9 = hr;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18._spszAppId);
    if ( v9 >= 0 )
    {
      parray = this->_rgspProjectingApps._parray;
      spProjectionContext.ptr_ = 0LL;
      ptr = spProjectedView.ptr_;
      hr = parray[(__int64)spProjectedView.ptr_].ptr_->QueryInterface(
             parray[(__int64)spProjectedView.ptr_].ptr_,
             &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             (void **)&spProjectionContext.ptr_);
      v9 = hr;
      if ( hr >= 0 )
      {
        spProjectedView.ptr_ = 0LL;
        v14 = spProjectionContext.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
        hr = v14->GetTargetViewApplication(v14, &spProjectedView.ptr_);
        v9 = hr;
        if ( hr >= 0 )
        {
          hr = spProjectedView.ptr_->RemoveBehaviorFlags(
                 spProjectedView.ptr_,
                 IABF_AVOID_VIEW_FOR_SWITCH|IABF_INVALID_AUTOGLOM_DESTINATION);
          v9 = hr;
          if ( hr >= 0 )
          {
            hr = CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(
                   &this->_rgspProjectingApps,
                   (unsigned __int64)ptr);
            v9 = hr;
            if ( hr >= 0 )
            {
              v15 = spProjectedView.ptr_;
              spProjectedView.ptr_ = 0LL;
              *ppProjectedView = v15;
            }
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
      }
      v7 = spProjectionContext.ptr_;
      if ( spProjectionContext.ptr_ )
      {
        spProjectionContext.ptr_ = 0LL;
        v7->Release(v7);
      }
    }
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[47],IImmersiveApplication * &,long &>(
    (const unsigned __int16 (*)[47])v7,
    &v20,
    &hr);
  if ( p_lock )
    ReleaseSRWLockExclusive(&p_lock->m_SRWLock);
  return (unsigned int)v9;
}
