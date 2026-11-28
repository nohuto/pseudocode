/*
 * XREFs of ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x1804F6494
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1804F4400 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1803EDD38 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 */

__int64 __fastcall CProximityShareOperation::InvokeProximitySharing(
        CProximityShareOperation *this,
        unsigned int dwPIDSource,
        SHARING_ACTIVATION_INFO *pSAI,
        IPopupBase *pParentPopup,
        unsigned int *pdwContentType)
{
  unsigned int *v5; // rdi
  int Instance; // ebx
  IProximityShareTarget *ptr; // rbx
  __int64 v12; // rdx
  Microsoft::WRL::ComPtr<IUnknown> spunkProxShareWindow; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IProximityShareTarget> spShareTarget; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IPopupBase> spProxSharePopupBase; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IOleWindow> spOleWindow; // [rsp+58h] [rbp-28h] BYREF
  AgileGitPtr gpTargetPopup; // [rsp+60h] [rbp-20h] BYREF
  AgileGitPtr gpThreadRefTakerDummy; // [rsp+68h] [rbp-18h] BYREF
  AgileGitPtr gpTargetFrameWindowDummy; // [rsp+70h] [rbp-10h] BYREF
  HWND__ *hwndTarget; // [rsp+78h] [rbp-8h] BYREF

  v5 = pdwContentType;
  spShareTarget.ptr_ = 0LL;
  *pdwContentType = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShareTarget);
  Instance = CoCreateInstance(
               &GUID_08fc06e4_c6b5_40be_97b0_b80f943c615b,
               0LL,
               4u,
               &GUID_948aebf0_aa39_4752_9eb0_8b0f8fc2d604,
               (LPVOID *)&spShareTarget.ptr_);
  if ( Instance >= 0 )
  {
    Instance = CoAllowSetForegroundWindow(spShareTarget.ptr_, 0LL);
    if ( Instance >= 0 )
    {
      spunkProxShareWindow.ptr_ = 0LL;
      ptr = spShareTarget.ptr_;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunkProxShareWindow);
      Instance = ptr->Invoke(
                   ptr,
                   (IUnknown *)((unsigned __int64)&this->Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> & -(__int64)(this != 0LL)),
                   &spunkProxShareWindow.ptr_,
                   (unsigned int *)&pdwContentType,
                   (ProximityContentType *)v5);
      if ( Instance >= 0 )
      {
        spOleWindow.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOleWindow);
        Instance = spunkProxShareWindow.ptr_->QueryInterface(
                     spunkProxShareWindow.ptr_,
                     &GUID_00000114_0000_0000_c000_000000000046,
                     (void **)&spOleWindow);
        if ( Instance >= 0 )
        {
          Instance = spOleWindow.ptr_->GetWindow(spOleWindow.ptr_, &hwndTarget);
          if ( Instance >= 0 )
          {
            Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&gpTargetPopup);
            Instance = AgileGitPtr::Initialize(
                         &gpTargetPopup,
                         v12,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         spunkProxShareWindow.ptr_);
            if ( Instance >= 0 )
            {
              Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&gpTargetFrameWindowDummy);
              Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&gpThreadRefTakerDummy);
              Instance = AddRunningShareEntry(
                           &this->_guidId,
                           pSAI,
                           dwPIDSource,
                           (unsigned int)pdwContentType,
                           hwndTarget,
                           &gpTargetPopup,
                           &gpTargetFrameWindowDummy,
                           &gpThreadRefTakerDummy);
              if ( Instance >= 0 )
              {
                spProxSharePopupBase.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProxSharePopupBase);
                Instance = spunkProxShareWindow.ptr_->QueryInterface(
                             spunkProxShareWindow.ptr_,
                             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                             (void **)&spProxSharePopupBase);
                if ( Instance >= 0 )
                {
                  Instance = spProxSharePopupBase.ptr_->SetPreviousPopup(spProxSharePopupBase.ptr_, pParentPopup);
                  if ( Instance >= 0 )
                  {
                    Instance = spProxSharePopupBase.ptr_->Show(spProxSharePopupBase.ptr_);
                    if ( Instance >= 0 )
                      Instance = spShareTarget.ptr_->NotifyUIActive(spShareTarget.ptr_);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProxSharePopupBase);
              }
              Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)&gpThreadRefTakerDummy);
              Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)&gpTargetFrameWindowDummy);
            }
            Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)&gpTargetPopup);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOleWindow);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunkProxShareWindow);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShareTarget);
  return (unsigned int)Instance;
}
