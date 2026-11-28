/*
 * XREFs of ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x1803B85D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1803B8C88 (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1803B8F60 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x1803BA290 (-_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEA.c)
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x1803BA810 (-_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::ActivateSharingTarget(
        CDataTransferBrokerCallbacks *this,
        _GUID *guidId,
        SHARING_ACTIVATION_INFO *pSharingActivationInfo,
        IInspectable *pSharingActivationEventArgs)
{
  __int128 v4; // xmm0
  int SharingActivationInfo; // edi
  IHostedApplicationActivationManager *ptr; // rbx
  IPopupWindow *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  Microsoft::WRL::ComPtr<IHostedApplicationActivationManager> spAppHost; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> spTargetFrameWindow; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spThreadRefTaker; // [rsp+50h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spUnkFrameWindow; // [rsp+58h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spUnkPopupWindow; // [rsp+60h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindow> spTargetPopupWindow; // [rsp+68h] [rbp-1h] BYREF
  HWND__ *hwndFrame; // [rsp+70h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> spSharingTargetActivationEventArgs; // [rsp+78h] [rbp+Fh] BYREF
  tagRECT rcView; // [rsp+80h] [rbp+17h] BYREF

  v4 = (__int128)*guidId;
  spSharingTargetActivationEventArgs.ptr_ = pSharingActivationEventArgs;
  *(_OWORD *)&this->_sharingActivationInfo.pszAppId = v4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&spSharingTargetActivationEventArgs);
  FreeSharingActivationInfo((SHARING_ACTIVATION_INFO *)&this->_lock);
  SharingActivationInfo = CreateSharingActivationInfo(
                            pSharingActivationInfo->pszTargetId,
                            pSharingActivationInfo->uxSurface,
                            pSharingActivationInfo->pszAppId,
                            pSharingActivationInfo->pszPackageId,
                            pSharingActivationInfo->pszAcId,
                            pSharingActivationInfo->nIconResId,
                            &pSharingActivationInfo->itemDescriptor,
                            (SHARING_ACTIVATION_INFO *)&this->_lock);
  if ( SharingActivationInfo >= 0 )
  {
    spTargetPopupWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupWindow);
    SharingActivationInfo = CDataTransferBrokerCallbacks::_CreateFrameWindow(
                              (CDataTransferBrokerCallbacks *)((char *)this - 64),
                              (const wchar_t *)this->_lock.OwningThread,
                              &hwndFrame,
                              &spTargetPopupWindow.ptr_);
    if ( SharingActivationInfo >= 0 )
    {
      spAppHost.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppHost);
      SharingActivationInfo = CoCreateInstance(
                                &CLSID_HostedApplicationActivationManager,
                                0LL,
                                1u,
                                &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                (LPVOID *)&spAppHost.ptr_);
      if ( SharingActivationInfo >= 0 )
      {
        SharingActivationInfo = spAppHost.ptr_->Initialize(
                                  spAppHost.ptr_,
                                  &GUID_NULL,
                                  hwndFrame,
                                  SSIT_LARGE,
                                  PT_TC_SHARING);
        if ( SharingActivationInfo >= 0 )
        {
          GetWindowRect(hwndFrame, &rcView);
          IUnknown_SetSite(spAppHost.ptr_, (CDataTransferBrokerCallbacks *)((char *)this - 64));
          spTargetFrameWindow.ptr_ = 0LL;
          ptr = spAppHost.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetFrameWindow);
          SharingActivationInfo = ptr->ActivateHostedApplicationByAppIDWithOptions(
                                    ptr,
                                    AOI_NONE,
                                    &rcView,
                                    (const wchar_t *)this->_lock.OwningThread,
                                    L"Windows.ShareTarget",
                                    pSharingActivationEventArgs,
                                    &spTargetFrameWindow.ptr_);
          IUnknown_SetSite(spAppHost.ptr_, 0LL);
          if ( SharingActivationInfo >= 0 )
          {
            spUnkPopupWindow.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spUnkPopupWindow);
            v10 = spTargetPopupWindow.ptr_;
            SharingActivationInfo = spTargetPopupWindow.ptr_->QueryInterface(
                                      spTargetPopupWindow.ptr_,
                                      &GUID_00000000_0000_0000_c000_000000000046,
                                      (void **)&spUnkPopupWindow);
            if ( SharingActivationInfo >= 0 )
            {
              SharingActivationInfo = AgileGitPtr::Initialize(
                                        (AgileGitPtr *)&this->_sharingActivationInfo.pszAcId,
                                        v11,
                                        &GUID_00000000_0000_0000_c000_000000000046,
                                        spUnkPopupWindow.ptr_);
              if ( SharingActivationInfo >= 0 )
              {
                spUnkFrameWindow.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spUnkFrameWindow);
                SharingActivationInfo = spTargetFrameWindow.ptr_->QueryInterface(
                                          spTargetFrameWindow.ptr_,
                                          &GUID_00000000_0000_0000_c000_000000000046,
                                          (void **)&spUnkFrameWindow);
                if ( SharingActivationInfo >= 0 )
                {
                  SharingActivationInfo = AgileGitPtr::Initialize(
                                            (AgileGitPtr *)&this->_sharingActivationInfo.nIconResId,
                                            v12,
                                            &GUID_00000000_0000_0000_c000_000000000046,
                                            spUnkFrameWindow.ptr_);
                  if ( SharingActivationInfo >= 0 )
                  {
                    spThreadRefTaker.ptr_ = 0LL;
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spThreadRefTaker);
                    SharingActivationInfo = SHGetThreadRef(&spThreadRefTaker.ptr_);
                    if ( SharingActivationInfo >= 0 )
                    {
                      SharingActivationInfo = AgileGitPtr::Initialize(
                                                (AgileGitPtr *)&this->_sharingActivationInfo.itemDescriptor,
                                                v13,
                                                &GUID_00000000_0000_0000_c000_000000000046,
                                                spThreadRefTaker.ptr_);
                      if ( SharingActivationInfo >= 0 )
                        SharingActivationInfo = CDataTransferBrokerCallbacks::_AttachToBridgeWindow(
                                                  (CDataTransferBrokerCallbacks *)((char *)this - 64),
                                                  spTargetFrameWindow.ptr_,
                                                  v10);
                    }
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spThreadRefTaker);
                  }
                }
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spUnkFrameWindow);
              }
            }
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spUnkPopupWindow);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetFrameWindow);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppHost);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupWindow);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spSharingTargetActivationEventArgs);
  return (unsigned int)SharingActivationInfo;
}
