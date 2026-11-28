/*
 * XREFs of ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180063A48
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run @ 0x1800B0FA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Delete_this@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800101A0 (-_Delete_this@-$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x18006110C (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x1800643AC (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800AA978 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ??$make_pair@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@YA?AU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@0@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@@Z @ 0x1800AC7FC (--$make_pair@AEAV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180188DEC (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x180189744 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801897A4 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180189878 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801EE010 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801EEB78 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1801F05C0 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=6
void __fastcall BroadcastDVRComponent::ApplicationChangedTask(
        BroadcastDVRComponent *this,
        IImmersiveApplication *pImmersiveApp,
        IMM_APP_CHANGED changes)
{
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > *p_focusedApp; // r13
  IImmersiveApplication *ptr; // rdi
  std::_Ref_count_base *Rep; // r14
  BroadcastDVRActiveAppInfo *v8; // rbx
  IImmersiveApplication *v9; // r12
  IApplicationView *v10; // rcx
  IApplicationView *v11; // rcx
  IWinRTApplicationView *v12; // rcx
  Microsoft::WRL::ComPtr<IWinRTApplicationView> *v13; // rcx
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > *v14; // rax
  bool fLaunchOverlay; // r15
  BroadcastDVRComponent *v16; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rbx
  Microsoft::WRL::ComPtr<IWinRTApplicationView> *v19; // rdi
  std::pair<std::nullptr_t,std::nullptr_t> *v20; // rdx
  BroadcastDVRComponent *v21; // rcx
  BroadcastDVRActiveAppInfo *v22; // r14
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Right; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *i; // rax
  unsigned int v25; // eax
  __int64 v26; // rbx
  void (*v27)(void); // rax
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+38h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApp; // [rsp+40h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+48h] [rbp-59h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWinRTApplicationView> > p; // [rsp+50h] [rbp-51h] BYREF
  _BYTE spAppInfo[24]; // [rsp+58h] [rbp-49h] OVERLAPPED BYREF
  HWND__ *hWndRoot; // [rsp+70h] [rbp-31h] BYREF
  _QWORD v34[2]; // [rsp+78h] [rbp-29h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > > v35; // [rsp+88h] [rbp-19h] BYREF
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > result; // [rsp+90h] [rbp-11h] BYREF
  __int128 v37; // [rsp+A8h] [rbp+7h]
  __int128 v38; // [rsp+B8h] [rbp+17h]
  bool fNotificationSent; // [rsp+108h] [rbp+67h] BYREF
  IImmersiveApplication *v40; // [rsp+110h] [rbp+6Fh]
  int fIsEqual; // [rsp+120h] [rbp+7Fh] BYREF

  v40 = pImmersiveApp;
  v34[1] = -2LL;
  p.ptr_ = 0LL;
  spWinRTView.ptr_ = 0LL;
  p_focusedApp = &this->_focusedApp;
  ptr = (IImmersiveApplication *)this->_focusedApp.first.ptr_;
  spImmersiveApp.ptr_ = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  *(_OWORD *)&spAppInfo[8] = 0LL;
  Rep = this->_focusedApp.second._Rep;
  v8 = this->_focusedApp.second._Ptr;
  if ( Rep )
  {
    _InterlockedIncrement((volatile signed __int32 *)&Rep->_Uses);
    ptr = spImmersiveApp.ptr_;
  }
  *(_QWORD *)&spAppInfo[16] = Rep;
  *(_QWORD *)&spAppInfo[8] = v8;
  fIsEqual = 0;
  if ( ptr )
  {
    if ( ptr->QueryInterface(ptr, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&p.ptr_) >= 0
      && ((int (__fastcall *)(Microsoft::WRL::ComPtr<IWinRTApplicationView> *, Microsoft::WRL::ComPtr<IWinRTApplicationView> *))p.ptr_->ptr_[3].__vftable)(
           p.ptr_,
           &spWinRTView) >= 0 )
    {
      v9 = v40;
      if ( ((int (__fastcall *)(IWinRTApplicationView *, IImmersiveApplication *, int *))spWinRTView.ptr_->__vftable[3].AddRef)(
             spWinRTView.ptr_,
             v40,
             &fIsEqual) >= 0 )
      {
        if ( fIsEqual )
        {
          if ( changes == IAC_PRESENTEDWINDOWCHANGED )
          {
            hWndRoot = 0LL;
            spAppView.ptr_ = 0LL;
            if ( v9->GetWindows(
                   v9,
                   IAGWF_STRONGLY_NAMED,
                   &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                   (void **)&spAppView.ptr_) >= 0
              && ((int (__fastcall *)(IApplicationView *, HWND__ **))spAppView.ptr_->SwitchTo)(
                   spAppView.ptr_,
                   &hWndRoot) >= 0
              && v8
              && hWndRoot != v8->hWnd )
            {
              v8->hWnd = hWndRoot;
              v10 = spAppView.ptr_;
              if ( spAppView.ptr_ )
              {
                spAppView.ptr_ = 0LL;
                v10->Release(v10);
              }
              if ( v9->GetWindows(v9, IAGWF_FRAME, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spAppView.ptr_) >= 0 )
              {
                v34[0] = 0LL;
                ((void (__fastcall *)(IApplicationView *, _QWORD *))spAppView.ptr_->SwitchTo)(spAppView.ptr_, v34);
                v8->hWndRoot = (HWND__ *)v34[0];
              }
              if ( v8->configInfo.fIsGame )
              {
                v14 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
                        &result,
                        (Microsoft::WRL::ComPtr<IApplicationView> *)&spImmersiveApp,
                        (std::shared_ptr<BroadcastDVRActiveAppInfo> *)&spAppInfo[8]);
                std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
                  &this->_focusedGameApp,
                  v14);
                if ( result.second._Rep )
                  std::_Ref_count_base::_Decref(result.second._Rep);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result);
                fNotificationSent = (*((_DWORD *)v8 + 12) & 2) != 0;
                fLaunchOverlay = v8->configInfo.fIsGame && (*((_BYTE *)v8 + 48) & 2) == 0;
                BroadcastDVRComponent::RegisterHotkeys(this, 1, 0);
                AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v16, v8);
                BroadcastDVRComponent::SendShellNotificationToDVR2(
                  this,
                  ShellNotificationType_AppFocus,
                  v8,
                  AppNotificationFlagsFromAppInfo,
                  fLaunchOverlay,
                  &fNotificationSent);
                if ( fNotificationSent )
                  *((_DWORD *)v8 + 12) |= 2u;
                BroadcastDVRComponent::EvaluateAppForGameMode(this, (IApplicationView *)ptr, v8);
              }
            }
            v11 = spAppView.ptr_;
            if ( spAppView.ptr_ )
            {
              spAppView.ptr_ = 0LL;
              v11->Release(v11);
            }
          }
          else if ( changes == IAC_CLOSED )
          {
            Left = this->_activeAppsMap._Myhead->_Left;
            while ( 1 )
            {
              if ( Left == this->_activeAppsMap._Myhead )
              {
                ptr = spImmersiveApp.ptr_;
                goto LABEL_22;
              }
              Microsoft::WRL::ComPtr<IApplicationView>::operator=(
                (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&spImmersiveApp,
                (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&Left->_Myval);
              if ( Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
                     (Microsoft::WRL::ComPtr<IApplicationView> *)&spImmersiveApp,
                     (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWinRTApplicationView> >)&p) >= 0 )
              {
                *(_DWORD *)spAppInfo = 0;
                v19 = p.ptr_;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWinRTView);
                if ( ((int (__fastcall *)(Microsoft::WRL::ComPtr<IWinRTApplicationView> *, Microsoft::WRL::ComPtr<IWinRTApplicationView> *))v19->ptr_[3].__vftable)(
                       v19,
                       &spWinRTView) >= 0
                  && ((int (__fastcall *)(IWinRTApplicationView *, IImmersiveApplication *, _BYTE *))spWinRTView.ptr_->__vftable[3].AddRef)(
                       spWinRTView.ptr_,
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
              (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&spAppInfo[8],
              (const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&Left->_Myval.second);
            v22 = *(BroadcastDVRActiveAppInfo **)&spAppInfo[8];
            if ( **(_QWORD **)&spAppInfo[8]
              && (*(_BYTE *)(*(_QWORD *)&spAppInfo[8] + 16LL) || (*(_BYTE *)(*(_QWORD *)&spAppInfo[8] + 48LL) & 2) != 0) )
            {
              fNotificationSent = (*(_DWORD *)(*(_QWORD *)&spAppInfo[8] + 48LL) & 2) != 0;
              v25 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
                      v21,
                      *(BroadcastDVRActiveAppInfo **)&spAppInfo[8]);
              BroadcastDVRComponent::SendShellNotificationToDVR2(
                this,
                ShellNotificationType_AppClosed,
                v22,
                v25,
                0,
                &fNotificationSent);
            }
            ptr = spImmersiveApp.ptr_;
            if ( spImmersiveApp.ptr_ == (IImmersiveApplication *)this->_focusedGameApp.first.ptr_ )
            {
              v37 = 0LL;
              std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
                &this->_focusedGameApp,
                v20);
              BroadcastDVRComponent::RegisterHotkeys(this, 0, 0);
            }
            if ( ptr == (IImmersiveApplication *)p_focusedApp->first.ptr_ )
            {
              if ( (*((_BYTE *)this->_focusedApp.second._Ptr + 48) & 4) != 0 && this->_fIsXboxAppInFocus )
              {
                this->_fIsXboxAppInFocus = 0;
                BroadcastDVRComponent::NotifyNexusExclusivity(this);
              }
              v38 = 0LL;
              std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
                p_focusedApp,
                v20);
            }
            if ( v22->configInfo.fIsRestricted )
              --this->_dwActiveRestrictedApps;
            std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
              &this->_activeAppsMap,
              &v35,
              (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > >)Left);
            Rep = *(std::_Ref_count_base **)&spAppInfo[16];
          }
        }
      }
    }
  }
LABEL_22:
  if ( Rep )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Rep->_Uses, 0xFFFFFFFF) == 1 )
    {
      v26 = *(_QWORD *)&spAppInfo[16];
      (***(void (__fastcall ****)(_QWORD))&spAppInfo[16])(*(_QWORD *)&spAppInfo[16]);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v26 + 12)) )
      {
        v27 = *(void (**)(void))(**(_QWORD **)&spAppInfo[16] + 8LL);
        if ( (char *)v27 == (char *)std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this )
          std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this(*(std::_Ref_count_obj<BroadcastDVRActiveAppInfo> **)&spAppInfo[16]);
        else
          v27();
      }
    }
    ptr = spImmersiveApp.ptr_;
  }
  if ( ptr )
  {
    spImmersiveApp.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v12 = spWinRTView.ptr_;
  if ( spWinRTView.ptr_ )
  {
    spWinRTView.ptr_ = 0LL;
    v12->Release(v12);
  }
  v13 = p.ptr_;
  if ( p.ptr_ )
  {
    p.ptr_ = 0LL;
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IWinRTApplicationView> *))v13->ptr_[2].__vftable)(v13);
  }
}
