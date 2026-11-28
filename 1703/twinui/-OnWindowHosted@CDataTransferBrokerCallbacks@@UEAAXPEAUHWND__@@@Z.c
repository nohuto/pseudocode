/*
 * XREFs of ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x1803EF4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_IPopupEventHandler__lambda_82e02b41531228de96ee265e3adf4e8a__1__1___lambda_82e02b41531228de96ee265e3adf4e8a___ @ 0x1803ED21C (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_IPopupEventHandler__lambda_8.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_IPopupEventHandler__lambda_fddc2f2a4213e8359c66d8a4999b2128__1__1___lambda_fddc2f2a4213e8359c66d8a4999b2128___ @ 0x1803ED2A8 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_IPopupEventHandler__lambda_f.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1803EDD38 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1803EEDA4 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     WPP_SF_qqs @ 0x1803F0B20 (WPP_SF_qqs.c)
 */

void __fastcall CDataTransferBrokerCallbacks::OnWindowHosted(CDataTransferBrokerCallbacks *this, HWND hwndTarget)
{
  ITaskService *ptr; // rbx
  signed int v5; // r14d
  IAgileReference *v6; // rbx
  _GUID *p_pszAcId; // rbx
  _GUID v8; // xmm6
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,<lambda_fddc2f2a4213e8359c66d8a4999b2128>,1,-1> > *v9; // rax
  IPopupEventHandler *v10; // rdi
  IAppLayoutItem *v11; // rcx
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,<lambda_82e02b41531228de96ee265e3adf4e8a>,1,-1> > *v12; // rax
  IPopupEventHandler *v13; // rbx
  Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,<lambda_82e02b41531228de96ee265e3adf4e8a>,1,-1> *v14; // rcx
  const char *v15; // rax
  unsigned __int16 v16; // dx
  const _GUID *v17; // r8
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> ppv; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v20; // [rsp+58h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,<lambda_82e02b41531228de96ee265e3adf4e8a>,1,-1> > result; // [rsp+60h] [rbp-1h] BYREF
  CDataTransferBrokerCallbacks::OnWindowHosted::__l17::<lambda_fddc2f2a4213e8359c66d8a4999b2128> arg1; // [rsp+68h] [rbp+7h] BYREF
  unsigned int dwTargetPID; // [rsp+D8h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IPopupBase> spTargetPopupWindow; // [rsp+E0h] [rbp+7Fh] BYREF

  GetWindowThreadProcessId(hwndTarget, &dwTargetPID);
  if ( dwTargetPID )
  {
    ppv.ptr_ = 0LL;
    this->_lock.RecursionCount = dwTargetPID;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
    if ( CoCreateInstance(
           &CLSID_ImmersiveShell,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           (LPVOID *)&ppv.ptr_) >= 0 )
    {
      spServiceProvider.ptr_ = 0LL;
      ptr = ppv.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
      if ( ((int (__fastcall *)(ITaskService *, SID *, GUID *, Microsoft::WRL::ComPtr<IServiceProvider> *))ptr->GetTypeInfoCount)(
             ptr,
             &SID_RunningShareManager,
             &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
             &spServiceProvider) >= 0 )
      {
        spTargetPopupWindow.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupWindow);
        v5 = AgileGitPtr::CopyLocal(
               (AgileGitPtr *)&this->_sharingActivationInfo.itemDescriptor,
               &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
               (void **)&spTargetPopupWindow.ptr_);
        if ( v5 >= 0 )
        {
          v6 = (IAgileReference *)spTargetPopupWindow.ptr_;
          if ( this->_newTarget.gpThreadRefTaker._spAgileReference.ptr_ != (IAgileReference *)spTargetPopupWindow.ptr_ )
          {
            v20.ptr_ = (IAppLayoutItem *)spTargetPopupWindow.ptr_;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v20);
            v20.ptr_ = (IAppLayoutItem *)this->_newTarget.gpThreadRefTaker._spAgileReference.ptr_;
            this->_newTarget.gpThreadRefTaker._spAgileReference.ptr_ = v6;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v20);
          }
          p_pszAcId = (_GUID *)&this->_sharingActivationInfo.pszAcId;
          v5 = AddRunningShareEntry(
                 (const _GUID *)&this->_sharingActivationInfo.pszAcId,
                 (SHARING_ACTIVATION_INFO *)&this->_lock.OwningThread,
                 this->_lock.LockCount,
                 dwTargetPID,
                 hwndTarget,
                 (AgileGitPtr *)&this->_sharingActivationInfo.itemDescriptor,
                 (AgileGitPtr *)&this->_sharingActivationInfo.itemDescriptor.pszDescription,
                 (AgileGitPtr *)&this->_sharingActivationInfo.itemDescriptor.pszAccName);
          if ( v5 >= 0 )
          {
            arg1.spRunningShareManager.ptr_ = (IRunningShareManager *)spServiceProvider.ptr_;
            v8 = *p_pszAcId;
            arg1.guidCallback = *p_pszAcId;
            if ( spServiceProvider.ptr_ )
              spServiceProvider.ptr_->AddRef(spServiceProvider.ptr_);
            v9 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_IPopupEventHandler__lambda_fddc2f2a4213e8359c66d8a4999b2128__1__1___lambda_fddc2f2a4213e8359c66d8a4999b2128___(
                   (Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,<lambda_fddc2f2a4213e8359c66d8a4999b2128>,1,-1> > *)&v20,
                   &arg1);
            v10 = v9->ptr_;
            v9->ptr_ = 0LL;
            v11 = v20.ptr_;
            if ( v20.ptr_ )
            {
              v20.ptr_ = 0LL;
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v11);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&arg1.spRunningShareManager);
            if ( v10 )
              spTargetPopupWindow.ptr_->put_DismissEvent(spTargetPopupWindow.ptr_, v10);
            arg1.spRunningShareManager.ptr_ = (IRunningShareManager *)spServiceProvider.ptr_;
            arg1.guidCallback = v8;
            if ( spServiceProvider.ptr_ )
              spServiceProvider.ptr_->AddRef(spServiceProvider.ptr_);
            v12 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_IPopupEventHandler__lambda_82e02b41531228de96ee265e3adf4e8a__1__1___lambda_82e02b41531228de96ee265e3adf4e8a___(
                    &result,
                    (CDataTransferBrokerCallbacks::OnWindowHosted::__l17::<lambda_82e02b41531228de96ee265e3adf4e8a> *)&arg1);
            v13 = v12->ptr_;
            v12->ptr_ = 0LL;
            v14 = result.ptr_;
            if ( result.ptr_ )
            {
              result.ptr_ = 0LL;
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v14);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&arg1.spRunningShareManager);
            if ( v13 )
            {
              spTargetPopupWindow.ptr_->put_DestroyEvent(spTargetPopupWindow.ptr_, v13);
              v13->Release(v13);
            }
            if ( v10 )
              v10->Release(v10);
          }
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          Template_q(Microsoft_Windows_Immersive_ShellHandle, &SharingManager_ActivateTarget_Stop, v5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupWindow);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      v15 = GuidRepA((const _GUID *)&this->_sharingActivationInfo.pszAcId);
      WPP_SF_qqs(*((_QWORD *)WPP_GLOBAL_Control + 12), v16, v17, &this[-1]._targetShortcutList, hwndTarget, v15);
    }
    *(GUID *)&this->_sharingActivationInfo.pszAcId = GUID_NULL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_sharingActivationInfo.itemDescriptor);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_sharingActivationInfo.itemDescriptor.pszDescription);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_sharingActivationInfo.itemDescriptor.pszAccName);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  }
}
