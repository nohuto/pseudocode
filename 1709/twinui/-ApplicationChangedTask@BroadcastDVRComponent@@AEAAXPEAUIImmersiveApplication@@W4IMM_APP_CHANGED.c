/*
 * XREFs of ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18003B2D4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run @ 0x1800A0A80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180009B54 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18000A950 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180039A0C (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x18003BC50 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18009C584 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x18016059C (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801605FC (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180160674 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801CE3B8 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801CF5B4 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1801D15D8 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=6
void __fastcall BroadcastDVRComponent::ApplicationChangedTask(
        BroadcastDVRComponent *this,
        IImmersiveApplication *pImmersiveApp,
        IMM_APP_CHANGED changes)
{
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > *p_focusedApp; // r13
  IWinRTApplicationView *ptr; // rdi
  std::_Ref_count_base *Rep; // r14
  BroadcastDVRActiveAppInfo *v8; // rbx
  IImmersiveApplication *v9; // r12
  IImmersiveApplication *v10; // rcx
  IApplicationView *v11; // rcx
  Microsoft::WRL::ComPtr<IWinRTApplicationView> *v12; // rcx
  bool fLaunchOverlay; // r15
  BroadcastDVRComponent *v14; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rbx
  Microsoft::WRL::ComPtr<IWinRTApplicationView> *v17; // rdi
  std::pair<std::nullptr_t,std::nullptr_t> *v18; // rdx
  BroadcastDVRComponent *v19; // rcx
  BroadcastDVRActiveAppInfo *v20; // r14
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Right; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *i; // rax
  unsigned int v23; // eax
  __int64 v24; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApp; // [rsp+38h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+40h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+48h] [rbp-39h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWinRTApplicationView> > p; // [rsp+50h] [rbp-31h] BYREF
  _BYTE spAppInfo[24]; // [rsp+58h] [rbp-29h] OVERLAPPED BYREF
  HWND__ *hWndRoot; // [rsp+70h] [rbp-11h] BYREF
  HWND__ *v31; // [rsp+78h] [rbp-9h] BYREF
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > v32; // [rsp+80h] [rbp-1h] BYREF
  __int64 v33; // [rsp+98h] [rbp+17h]
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > > result; // [rsp+A0h] [rbp+1Fh] BYREF
  bool fNotificationSent; // [rsp+E8h] [rbp+67h] BYREF
  IImmersiveApplication *v36; // [rsp+F0h] [rbp+6Fh]
  int fIsEqual; // [rsp+100h] [rbp+7Fh] BYREF

  v36 = pImmersiveApp;
  v33 = -2LL;
  p.ptr_ = 0LL;
  spAppView.ptr_ = 0LL;
  p_focusedApp = &this->_focusedApp;
  ptr = (IWinRTApplicationView *)this->_focusedApp.first.ptr_;
  spWinRTView.ptr_ = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  *(_OWORD *)&spAppInfo[8] = 0LL;
  Rep = this->_focusedApp.second._Rep;
  v8 = this->_focusedApp.second._Ptr;
  if ( Rep )
  {
    _InterlockedIncrement((volatile signed __int32 *)&Rep->_Uses);
    ptr = spWinRTView.ptr_;
  }
  *(_QWORD *)&spAppInfo[16] = Rep;
  *(_QWORD *)&spAppInfo[8] = v8;
  fIsEqual = 0;
  if ( ptr )
  {
    if ( ptr->QueryInterface(ptr, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&p.ptr_) >= 0
      && ((int (__fastcall *)(Microsoft::WRL::ComPtr<IWinRTApplicationView> *, Microsoft::WRL::ComPtr<IApplicationView> *))p.ptr_->ptr_[3].__vftable)(
           p.ptr_,
           &spAppView) >= 0 )
    {
      v9 = v36;
      if ( ((int (__fastcall *)(IApplicationView *, IImmersiveApplication *, int *))spAppView.ptr_->GetExtendedFramePosition)(
             spAppView.ptr_,
             v36,
             &fIsEqual) >= 0 )
      {
        if ( fIsEqual )
        {
          if ( changes == IAC_PRESENTEDWINDOWCHANGED )
          {
            hWndRoot = 0LL;
            spImmersiveApp.ptr_ = 0LL;
            if ( v9->GetWindows(
                   v9,
                   IAGWF_STRONGLY_NAMED,
                   &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                   (void **)&spImmersiveApp.ptr_) >= 0
              && spImmersiveApp.ptr_->GetApplicationId(spImmersiveApp.ptr_, (wchar_t **)&hWndRoot) >= 0
              && v8
              && hWndRoot != v8->hWnd )
            {
              v8->hWnd = hWndRoot;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveApp);
              if ( v9->GetWindows(
                     v9,
                     IAGWF_FRAME,
                     &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                     (void **)&spImmersiveApp.ptr_) >= 0 )
              {
                v31 = 0LL;
                spImmersiveApp.ptr_->GetApplicationId(spImmersiveApp.ptr_, (wchar_t **)&v31);
                v8->hWndRoot = v31;
              }
              if ( v8->configInfo.fIsGame )
              {
                v32.first.ptr_ = (IApplicationView *)ptr;
                Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v32);
                std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
                  (std::shared_ptr<InputGlobalToolHandler> *)&v32.second,
                  (const std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo[8]);
                std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
                  &this->_focusedGameApp,
                  &v32);
                if ( v32.second._Rep )
                  std::_Ref_count_base::_Decref(v32.second._Rep);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v32);
                fNotificationSent = (*((_DWORD *)v8 + 14) & 2) != 0;
                fLaunchOverlay = v8->configInfo.fIsGame && (*((_BYTE *)v8 + 56) & 2) == 0;
                BroadcastDVRComponent::RegisterHotkeys(this, 1, 0);
                AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v14, v8);
                BroadcastDVRComponent::SendShellNotificationToDVR2(
                  this,
                  ShellNotificationType_AppFocus,
                  v8,
                  AppNotificationFlagsFromAppInfo,
                  fLaunchOverlay,
                  &fNotificationSent);
                if ( fNotificationSent )
                  *((_DWORD *)v8 + 14) |= 2u;
                BroadcastDVRComponent::EvaluateAppForGameMode(this, (IApplicationView *)ptr, v8);
              }
            }
            v10 = spImmersiveApp.ptr_;
            if ( spImmersiveApp.ptr_ )
            {
              spImmersiveApp.ptr_ = 0LL;
              v10->Release(v10);
            }
          }
          else if ( changes == IAC_CLOSED )
          {
            Left = this->_activeAppsMap._Myhead->_Left;
            while ( 1 )
            {
              if ( Left == this->_activeAppsMap._Myhead )
              {
                ptr = spWinRTView.ptr_;
                goto LABEL_17;
              }
              Microsoft::WRL::ComPtr<IApplicationView>::operator=(
                (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&spWinRTView,
                (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&Left->_Myval);
              if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
                          (Microsoft::WRL::ComPtr<IApplicationView> *)&spWinRTView,
                          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWinRTApplicationView> >)&p) >= 0 )
              {
                *(_DWORD *)spAppInfo = 0;
                v17 = p.ptr_;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
                if ( ((int (__fastcall *)(Microsoft::WRL::ComPtr<IWinRTApplicationView> *, Microsoft::WRL::ComPtr<IApplicationView> *))v17->ptr_[3].__vftable)(
                       v17,
                       &spAppView) >= 0
                  && ((int (__fastcall *)(IApplicationView *, IImmersiveApplication *, _BYTE *))spAppView.ptr_->GetExtendedFramePosition)(
                       spAppView.ptr_,
                       v9,
                       spAppInfo) >= 0
                  && *(_DWORD *)spAppInfo )
                {
                  break;
                }
              }
              if ( !Left->_Isnil )
              {
                Right = Left->_Right;
                if ( Right->_Isnil )
                {
                  for ( i = Left->_Parent; !i->_Isnil && Left == i->_Right; i = i->_Parent )
                    Left = i;
                  Left = i;
                }
                else
                {
                  do
                  {
                    Left = Right;
                    Right = Right->_Left;
                  }
                  while ( !Right->_Isnil );
                }
              }
            }
            std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(
              (std::shared_ptr<BroadcastDVRActiveAppInfo> *)&spAppInfo[8],
              &Left->_Myval.second);
            v20 = *(BroadcastDVRActiveAppInfo **)&spAppInfo[8];
            if ( **(_QWORD **)&spAppInfo[8]
              && (*(_BYTE *)(*(_QWORD *)&spAppInfo[8] + 16LL) || (*(_BYTE *)(*(_QWORD *)&spAppInfo[8] + 56LL) & 2) != 0) )
            {
              fNotificationSent = (*(_DWORD *)(*(_QWORD *)&spAppInfo[8] + 56LL) & 2) != 0;
              v23 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
                      v19,
                      *(BroadcastDVRActiveAppInfo **)&spAppInfo[8]);
              BroadcastDVRComponent::SendShellNotificationToDVR2(
                this,
                ShellNotificationType_AppClosed,
                v20,
                v23,
                0,
                &fNotificationSent);
            }
            ptr = spWinRTView.ptr_;
            if ( spWinRTView.ptr_ == (IWinRTApplicationView *)this->_focusedGameApp.first.ptr_ )
            {
              std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
                &this->_focusedGameApp,
                v18);
              BroadcastDVRComponent::RegisterHotkeys(this, 0, 0);
            }
            if ( ptr == (IWinRTApplicationView *)p_focusedApp->first.ptr_ )
            {
              if ( (*((_BYTE *)this->_focusedApp.second._Ptr + 56) & 4) != 0 && this->_fIsXboxAppInFocus )
              {
                this->_fIsXboxAppInFocus = 0;
                BroadcastDVRComponent::NotifyNexusExclusivity(this);
              }
              std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
                p_focusedApp,
                v18);
            }
            if ( v20->configInfo.fIsRestricted )
              --this->_dwActiveRestrictedApps;
            std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
              &this->_activeAppsMap,
              &result,
              (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > >)Left);
            Rep = *(std::_Ref_count_base **)&spAppInfo[16];
          }
        }
      }
    }
  }
LABEL_17:
  if ( Rep )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Rep->_Uses, 0xFFFFFFFF) == 1 )
    {
      v24 = *(_QWORD *)&spAppInfo[16];
      (***(void (__fastcall ****)(_QWORD))&spAppInfo[16])(*(_QWORD *)&spAppInfo[16]);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v24 + 12)) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&spAppInfo[16] + 8LL))(*(_QWORD *)&spAppInfo[16]);
    }
    ptr = spWinRTView.ptr_;
  }
  if ( ptr )
  {
    spWinRTView.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v11 = spAppView.ptr_;
  if ( spAppView.ptr_ )
  {
    spAppView.ptr_ = 0LL;
    v11->Release(v11);
  }
  v12 = p.ptr_;
  if ( p.ptr_ )
  {
    p.ptr_ = 0LL;
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IWinRTApplicationView> *))v12->ptr_[2].__vftable)(v12);
  }
}
