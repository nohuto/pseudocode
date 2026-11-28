/*
 * XREFs of ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x1803C7FA0
 * Callers:
 *     _lambda_2a491e8c610564c0a94b935e51b032c0_::operator() @ 0x1803C3190 (_lambda_2a491e8c610564c0a94b935e51b032c0_--operator().c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1803C70C8 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EB40 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x1803C0288 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YA.c)
 *     ?_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1803C77E8 (-_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_RestoreViewPosition(
        CProjectionManager *this,
        IImmersiveApplication *pApp,
        IProjectionContext *pProjectionContext)
{
  HRESULT v6; // eax
  CProjectionManager *v7; // rcx
  int Service; // ebx
  unsigned int v9; // edx
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  HRESULT v11; // eax
  unsigned int v12; // edx
  Microsoft::WRL::ComPtr<IApplicationManagerViewPosition> appManager; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> anchorPositionToRestore; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition> position; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+48h] [rbp-28h] BYREF
  tagRECT workArea; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  anchorPositionToRestore.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&anchorPositionToRestore);
  v6 = pProjectionContext->GetAnchorViewPosition(
         pProjectionContext,
         (IApplicationViewPosition **)&anchorPositionToRestore);
  Service = v6;
  if ( v6 >= 0 )
  {
    if ( anchorPositionToRestore.ptr_ )
    {
      v6 = CProjectionManager::_ExitFullScreen(v7, pApp);
      Service = v6;
      if ( v6 < 0 )
      {
        v9 = 1348;
        goto LABEL_6;
      }
      appManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appManager);
      GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                     &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > > > >,1,1>,
                     &result);
      Service = IUnknown_QueryService(
                  GITSitePtr->ptr_,
                  &IID_IImmersiveApplicationManager,
                  &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                  (void **)&appManager.ptr_);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x547u,
          "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          Service);
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appManager);
        goto LABEL_19;
      }
      anchorPositionToRestore.ptr_->GetRect(anchorPositionToRestore.ptr_, &workArea);
      position.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&position);
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
              &position.ptr_,
              &workArea);
      Service = v11;
      if ( v11 < 0 )
      {
        v12 = 1356;
LABEL_15:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v12,
          "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          v11);
        Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&position);
        goto LABEL_16;
      }
      v11 = appManager.ptr_->SetApplicationViewPosition(appManager.ptr_, pApp, position.ptr_, SIAP_POSITION);
      Service = v11;
      if ( v11 < 0 )
      {
        v12 = 1357;
        goto LABEL_15;
      }
      v11 = appManager.ptr_->SetApplicationViewPosition(appManager.ptr_, pApp, anchorPositionToRestore.ptr_, SIAP_SHOW);
      Service = v11;
      if ( v11 < 0 )
      {
        v12 = 1362;
        goto LABEL_15;
      }
      this->_spAppViewMgr.ptr_->StealForegroundActivateGlom(this->_spAppViewMgr.ptr_, pApp);
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&position);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appManager);
    }
    Service = 0;
    goto LABEL_19;
  }
  v9 = 1345;
LABEL_6:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    v6);
LABEL_19:
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&anchorPositionToRestore);
  return (unsigned int)Service;
}
