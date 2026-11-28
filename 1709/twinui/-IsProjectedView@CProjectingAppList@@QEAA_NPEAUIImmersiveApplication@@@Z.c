/*
 * XREFs of ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000B800
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x18000B660 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 *     ?ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18001DCC0 (-ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUH.c)
 *     ?IsProjectedView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x18038E9D0 (-IsProjectedView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18038ED80 (-OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVA.c)
 *     ?ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18038F22C (-ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1803931D0 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1Completer@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x18001E344 (--1Completer@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18001E3A8 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18038A858 (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext.c)
 */

bool __fastcall CProjectingAppList::IsProjectedView(CProjectingAppList *this, IAppLayoutItem *pApp)
{
  CSRWLock *p_lock; // rbx
  bool v5; // si
  _DWORD *v6; // rdx
  const Microsoft::WRL::ComPtr<IProjectionContext> *v8; // r8
  bool v9; // di
  unsigned __int64 v10; // [rsp+20h] [rbp-20h]
  wil::details::static_lazy<ProjectionManagerTelemetry>::Completer v11; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> fPending; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int64 iElem; // [rsp+80h] [rbp+40h] BYREF

  p_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_SRWLock);
  v5 = 0;
  if ( this->_rgspProjectingApps._celem )
  {
    fPending.ptr_ = pApp;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&fPending);
    v9 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
           &this->_rgspProjectingApps,
           (const CImmersiveAppFinderByApplication *)&fPending,
           v8,
           &iElem,
           v10) >= 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fPending);
    v5 = v9;
  }
  InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, (LPVOID *)&iElem);
  if ( LODWORD(fPending.ptr_) )
  {
    v11.m_pSelf = (wil::details::static_lazy<ProjectionManagerTelemetry> *)&`ProjectionManagerTelemetry::Instance'::`2'::wrapper;
    iElem = (unsigned __int64)&qword_180636058;
    qword_180636058 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    v11.m_flags = 0;
    wil::details::static_lazy<ProjectionManagerTelemetry>::Completer::~Completer(&v11);
  }
  v6 = *(_DWORD **)(iElem + 8);
  if ( v6 && *v6 )
  {
    InitOnceBeginInitialize(
      &`ProjectionManagerTelemetry::Instance'::`2'::wrapper,
      0,
      (PBOOL)&fPending,
      (LPVOID *)&iElem);
    if ( LODWORD(fPending.ptr_) )
    {
      v11.m_pSelf = (wil::details::static_lazy<ProjectionManagerTelemetry> *)&`ProjectionManagerTelemetry::Instance'::`2'::wrapper;
      iElem = (unsigned __int64)&qword_180636058;
      qword_180636058 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      v11.m_flags = 0;
      wil::details::static_lazy<ProjectionManagerTelemetry>::Completer::~Completer(&v11);
    }
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)iElem,
      L"CProjectingAppList::IsProjectedView(0x%p) fProjectedView=%d",
      pApp,
      v5);
  }
  if ( p_lock )
    ReleaseSRWLockShared(&p_lock->m_SRWLock);
  return v5;
}
