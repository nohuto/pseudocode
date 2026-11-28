/*
 * XREFs of ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x1800A5760
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x1800A5344 (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1800A56DC (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??$TraceDbgMsg@AEAY0CC@$$CBGPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0CC@$$CBG$$QEAPEAUHWND__@@@Z @ 0x1803C04CC (--$TraceDbgMsg@AEAY0CC@$$CBGPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0CC@$$CBG$$QEAPEAUHW.c)
 *     ??0CProjectionContext@@QEAA@XZ @ 0x1803C2EF0 (--0CProjectionContext@@QEAA@XZ.c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x1803C3368 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x1803C7A7C (-_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::PerformDelayedInitialization(CProjectionManager *this)
{
  bool *p_fRevertScreenMode; // r14
  _RTL_SRWLOCK *p_projectingAppList; // rbx
  int v4; // esi
  __int64 v5; // rbx
  unsigned int i; // esi
  ICallingProcessInfo *ptr; // rbx
  CProjectionContext *v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, IProjectionContext **); // rax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, IProjectionContext **); // rdi
  int v12; // ebx
  const unsigned __int16 (*v13)[34]; // rcx
  IProjectionContext *v14; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v15; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v16; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> v17; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+80h] [rbp+30h] BYREF
  char v19; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v20; // [rsp+90h] [rbp+40h] BYREF
  IProjectionContext *pTaskContext; // [rsp+98h] [rbp+48h] BYREF

  p_fRevertScreenMode = &this[-1]._projectingAppList._fRevertScreenMode;
  p_projectingAppList = (_RTL_SRWLOCK *)&this->_projectingAppList;
  v4 = CProjectionManager::_ComputeScreenMode((CProjectionManager *)((char *)this - 56));
  AcquireSRWLockExclusive(p_projectingAppList);
  *(_DWORD *)&this->_taskContext._fStarted = v4;
  if ( this != (CProjectionManager *)-168LL )
    ReleaseSRWLockExclusive((PSRWLOCK)&this->_projectingAppList);
  CProjectionManager::_s_NotifySecondScreenAvailability((const unsigned __int16 *)(v4 != 1));
  v15.ptr_ = 0LL;
  v5 = *((_QWORD *)p_fRevertScreenMode + 32);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  if ( (*(int (__fastcall **)(__int64, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))(*(_QWORD *)v5 + 24LL))(v5, &v15) >= 0
    && ((int (__fastcall *)(ICallingProcessInfo *, unsigned int *))v15.ptr_->OpenCallerProcessHandle)(v15.ptr_, &v18) >= 0 )
  {
    for ( i = 0; i < v18; ++i )
    {
      v20.ptr_ = 0LL;
      ptr = v15.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
      if ( ((int (__fastcall *)(ICallingProcessInfo *, _QWORD, GUID *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))ptr->__vftable[1].QueryInterface)(
             ptr,
             i,
             &GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &v20) >= 0
        && ((int (__fastcall *)(ICallingProcessInfo *, char *))v20.ptr_->__vftable[8].QueryInterface)(v20.ptr_, &v19) >= 0
        && (v19 & 2) != 0 )
      {
        pTaskContext = 0LL;
        v17.ptr_ = 0LL;
        v9 = (CProjectionContext *)operator new(0x70uLL, &std::nothrow);
        v16.buffer_ = v9;
        if ( v9 )
        {
          CProjectionContext::CProjectionContext(v9);
          v11 = v10;
          v12 = (**v10)(v10, &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb, &pTaskContext);
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IProjectionContext **)))(*v11)[2])(v11);
          if ( v12 >= 0 )
          {
            pTaskContext->SetTargetViewApplication(pTaskContext, (IImmersiveApplication *)v20.ptr_);
            if ( CProjectingAppList::Add((CProjectingAppList *)(p_fRevertScreenMode + 168), pTaskContext) >= 0 )
            {
              v17.ptr_ = (OneCoreDataHelpers::TileDataLayerProvider *)CProjectionManager::_GetPresentedWindowInGlom((IImmersiveApplication *)v20.ptr_);
              ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[34],HWND__ *>(v13, (HWND__ **)&v17);
            }
          }
        }
        else
        {
          Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v16);
          Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v17);
        }
        v14 = pTaskContext;
        if ( pTaskContext )
        {
          pTaskContext = 0LL;
          v14->Release(v14);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  return 0LL;
}
