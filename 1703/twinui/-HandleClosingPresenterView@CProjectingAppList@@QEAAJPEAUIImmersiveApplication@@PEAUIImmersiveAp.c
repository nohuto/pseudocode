/*
 * XREFs of ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x180021F34
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x180021A20 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$TraceDbgMsg@AEAY0DN@$$CBGAEAPEAUIImmersiveApplication@@AEAJ@ProjectionManagerTelemetry@@SAXAEAY0DN@$$CBGAEAPEAUIImmersiveApplication@@AEAJ@Z @ 0x180021FDC (--$TraceDbgMsg@AEAY0DN@$$CBGAEAPEAUIImmersiveApplication@@AEAJ@ProjectionManagerTelemetry@@SAXAE.c)
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800220CC (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x180022118 (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803C460C (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

__int64 __fastcall CProjectingAppList::HandleClosingPresenterView(
        CProjectingAppList *this,
        IImmersiveApplication *pApp,
        IImmersiveApplicationArrayService *pAppArraySvc,
        IImmersiveApplication **ppProjectedView)
{
  CSRWLock *p_lock; // rbx
  const CImmersiveAppFinderByAppId *v8; // rax
  const Microsoft::WRL::ComPtr<IProjectionContext> *v9; // r8
  int v10; // esi
  IProjectionContext *v11; // rcx
  Microsoft::WRL::ComPtr<IProjectionContext> *parray; // rax
  IProjectionContext *ptr; // rdi
  char v15; // r15
  char v16; // r14
  unsigned int v17; // r12d
  IObjectArray *v18; // rdi
  IImmersiveApplication *v19; // rax
  unsigned __int64 v20; // [rsp+20h] [rbp-60h]
  HRESULT hr; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spProjectedView; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+40h] [rbp-40h] BYREF
  unsigned int cGloms; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spGlomsForApp; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IProjectionContext> spProjectionContext; // [rsp+58h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 iElem; // [rsp+78h] [rbp-8h] BYREF
  IImmersiveApplication *v30; // [rsp+C8h] [rbp+48h] BYREF
  IImmersiveApplication **v31; // [rsp+D8h] [rbp+58h]

  v31 = ppProjectedView;
  v30 = pApp;
  p_lock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)&spszAppId, pApp);
  hr = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
         &this->_rgspProjectingApps,
         v8,
         v9,
         &iElem,
         v20);
  v10 = hr;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  if ( hr < 0 )
    goto LABEL_2;
  parray = this->_rgspProjectingApps._parray;
  spProjectionContext.ptr_ = 0LL;
  hr = parray[iElem].ptr_->QueryInterface(
         parray[iElem].ptr_,
         &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
         (void **)&spProjectionContext.ptr_);
  v10 = hr;
  if ( hr >= 0 )
  {
    spProjectedView.ptr_ = 0LL;
    ptr = spProjectionContext.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
    hr = ptr->GetTargetViewApplication(ptr, &spProjectedView.ptr_);
    v10 = hr;
    if ( hr >= 0 )
    {
      if ( SHIsSameObject_4(spProjectedView.ptr_, pApp) )
        v10 = -2147467259;
      hr = v10;
      if ( v10 >= 0 )
      {
        memset(&spszAppId, 0, sizeof(spszAppId));
        v15 = 0;
        v16 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
        spszAppId._cchStringData = -1LL;
        spszAppId._cchStringDataCapacity = -1LL;
        if ( pApp->GetApplicationId(pApp, (wchar_t **)&spszAppId) < 0 )
          goto LABEL_26;
        spGlomsForApp.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spGlomsForApp);
        if ( pAppArraySvc->GetAllApplicationsByAppID(
               pAppArraySvc,
               spszAppId._pszStringData,
               (IObjectArray **)&spGlomsForApp) >= 0
          && spGlomsForApp.ptr_->GetCount(spGlomsForApp.ptr_, &cGloms) >= 0 )
        {
          v17 = 0;
          if ( cGloms )
          {
            while ( 1 )
            {
              spApp.ptr_ = 0LL;
              v18 = spGlomsForApp.ptr_;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
              if ( v18->GetAt(v18, v17, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spApp.ptr_) < 0 )
                goto LABEL_19;
              if ( !SHIsSameObject_4(spApp.ptr_, spProjectedView.ptr_) )
                break;
              v15 = 1;
LABEL_20:
              if ( v16 )
              {
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
                goto LABEL_23;
              }
LABEL_22:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
              if ( ++v17 >= cGloms )
                goto LABEL_23;
            }
            if ( !SHIsSameObject_4(spApp.ptr_, pApp) )
              v16 = 1;
LABEL_19:
            if ( !v15 )
              goto LABEL_22;
            goto LABEL_20;
          }
        }
LABEL_23:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spGlomsForApp);
        if ( !v15 || v16 )
        {
LABEL_26:
          v10 = -2147467259;
          hr = -2147467259;
          if ( !v15 )
          {
            CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(
              &this->_rgspProjectingApps,
              iElem);
            spProjectedView.ptr_->RemoveBehaviorFlags(
              spProjectedView.ptr_,
              IABF_AVOID_VIEW_FOR_SWITCH|IABF_INVALID_AUTOGLOM_DESTINATION);
          }
        }
        else
        {
          v19 = spProjectedView.ptr_;
          spProjectedView.ptr_ = 0LL;
          *v31 = v19;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
  }
  v11 = spProjectionContext.ptr_;
  if ( spProjectionContext.ptr_ )
  {
    spProjectionContext.ptr_ = 0LL;
    v11->Release(v11);
  }
LABEL_2:
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[61],IImmersiveApplication * &,long &>(
    (const unsigned __int16 (*)[61])v11,
    &v30,
    &hr);
  if ( p_lock )
    ReleaseSRWLockExclusive(&p_lock->m_SRWLock);
  return (unsigned int)v10;
}
