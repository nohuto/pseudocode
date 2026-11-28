/*
 * XREFs of ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x180059540
 * Callers:
 *     <none>
 * Callees:
 *     ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z @ 0x1800176E0 (-OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18004D5E0 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180059DA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x18005C7A0 (-OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x1800865C0 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800A1D58 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x180126FCC (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::OnMessage(
        CImmersiveShellHookService *this,
        unsigned int msg,
        IImmersiveShellHookNotificationInternal ***wParam,
        HWND__ *lParam)
{
  const unsigned __int64 *v7; // r10
  IImmersiveShellHookNotificationInternal ****v8; // r11
  __int64 v9; // r14
  unsigned __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  IImmersiveShellHookNotificationInternal ***p_parrayT; // r12
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>_vtbl *v14; // rax
  CShellHookNotificationHolder *v15; // rdi
  HRESULT (__fastcall *OnShellHookMessage)(CShellHookNotificationHolder *, unsigned __int64, unsigned __int64, __int64); // rax
  Microsoft::WRL::ComPtr<ITaskService> *ptr; // rbx
  ITaskService_vtbl *v18; // rax
  void (*Release)(void); // rax
  ITaskService *v20; // rax
  TabletModePositioner *v21; // rcx
  unsigned __int64 v23; // [rsp+38h] [rbp-40h]
  unsigned __int64 v24; // [rsp+50h] [rbp-28h]
  unsigned __int64 v25; // [rsp+58h] [rbp-20h]
  IImmersiveShellHookNotificationInternal ***v26; // [rsp+A0h] [rbp+28h] BYREF

  if ( msg != LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookService,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookService,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0>::IImmersiveWindowMessageNotification::IUnknown::__vftable) )
  {
    if ( msg == *(_DWORD *)&this->gap8 )
    {
      (*(void (__fastcall **)(_QWORD, IImmersiveShellHookNotificationInternal ***, HWND__ *))(**(_QWORD **)&this->gap78
                                                                                            + 56LL))(
        *(_QWORD *)&this->gap78,
        wParam,
        lParam);
    }
    else if ( msg == LODWORD(this->marshaller_.ptr_) )
    {
      (*(void (__fastcall **)(_QWORD, IImmersiveShellHookNotificationInternal ***, HWND__ *))(**(_QWORD **)&this->gap78
                                                                                            + 64LL))(
        *(_QWORD *)&this->gap78,
        wParam,
        lParam);
      return 0LL;
    }
    return 0LL;
  }
  v7 = s_rgShellHookBitArray;
  v8 = &v26;
  v9 = 0LL;
  v26 = wParam;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  while ( (unsigned __int64)(v12 >> 3) < 0x2D )
  {
    if ( *(IImmersiveShellHookNotificationInternal ****)v7 == *v8 )
    {
      v10 |= 1LL << (v12 >> 3);
      ++v7;
      v12 += 8LL;
    }
    else if ( *v7 < (unsigned __int64)*v8 )
    {
      ++v7;
      v12 += 8LL;
      goto LABEL_7;
    }
    ++v8;
    v11 += 8LL;
LABEL_7:
    if ( (unsigned int)(v11 >> 3) )
      break;
  }
  if ( !v10 )
    return 0LL;
  p_parrayT = &this->_eventSinks._spaSinks._parrayT;
  v26 = &this->_eventSinks._spaSinks._parrayT;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->_eventSinks._spaSinks._parrayT);
  v24 = v10;
  v25 = (unsigned __int64)wParam;
  v23 = (unsigned __int64)wParam;
  if ( !this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookService,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookService,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,1>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>::IServiceProvider::IUnknown::__vftable )
    goto LABEL_41;
  while ( 2 )
  {
    v14 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookService,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookService,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,1>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::IImmersiveShellComponent::IUnknown::__vftable;
    v15 = (CShellHookNotificationHolder *)*((_QWORD *)&v14->QueryInterface + v9);
    if ( v15 )
    {
      v15->AddRef((IUnknown *)*((_QWORD *)&v14->QueryInterface + v9));
      OnShellHookMessage = (HRESULT (__fastcall *)(CShellHookNotificationHolder *, unsigned __int64, unsigned __int64, __int64))v15->OnShellHookMessage;
      if ( OnShellHookMessage == CShellHookNotificationHolder::OnShellHookMessage )
      {
        if ( (v15->_ullNotifyMask & v24) != 0 )
        {
          ptr = (Microsoft::WRL::ComPtr<ITaskService> *)v15->_spNotify.ptr_;
          v18 = ptr->ptr_[3].__vftable;
          if ( v18 == (ITaskService_vtbl *)CGlobalRudeWindowManager::OnShellHookMessage )
          {
            CGlobalRudeWindowManager::OnShellHookMessage(
              (CGlobalRudeWindowManager *)v15->_spNotify.ptr_,
              v25,
              (__int64)lParam);
          }
          else if ( v18 == (ITaskService_vtbl *)CInputDialExperienceManager::OnShellHookMessage )
          {
            CInputDialExperienceManager::OnShellHookMessage(
              (CInputDialExperienceManager *)v15->_spNotify.ptr_,
              v25,
              lParam);
          }
          else if ( v18 == (ITaskService_vtbl *)CAccessibilityDock::OnShellHookMessage )
          {
            v20 = ptr[4].ptr_;
            if ( v20 && lParam == (HWND__ *)v20 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ptr + 6);
              CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)&ptr[-11]);
            }
          }
          else if ( v18 == (ITaskService_vtbl *)CKeyboardOcclusionMitigation::OnShellHookMessage )
          {
            if ( ((v25 - 19) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
              CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)&ptr[-7], lParam);
          }
          else if ( v18 == (ITaskService_vtbl *)CEdgeUiManager::OnShellHookMessage )
          {
            CEdgeUiManager::OnShellHookMessage((CEdgeUiManager *)v15->_spNotify.ptr_, v23, (__int64)lParam);
          }
          else if ( v18 == (ITaskService_vtbl *)CImmersiveMonitorManager::OnShellHookMessage )
          {
            CImmersiveMonitorManager::OnShellHookMessage(
              (CImmersiveMonitorManager *)v15->_spNotify.ptr_,
              v23,
              (__int64)lParam);
          }
          else
          {
            v21 = (TabletModePositioner *)v15->_spNotify.ptr_;
            if ( v18 == (ITaskService_vtbl *)TabletModePositioner::OnShellHookMessage )
              TabletModePositioner::OnShellHookMessage(v21, v23, lParam);
            else
              ((void (__fastcall *)(TabletModePositioner *, unsigned __int64, HWND__ *))v18)(v21, v23, lParam);
          }
        }
      }
      else
      {
        OnShellHookMessage(v15, v24, v25, (__int64)lParam);
      }
      Release = (void (*)(void))v15->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(&v15->refcount_) )
        {
          ((void (__fastcall *)(CShellHookNotificationHolder *, __int64))v15->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>)(
            v15,
            1LL);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            Release = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
            goto LABEL_38;
          }
        }
      }
      else
      {
LABEL_38:
        Release();
      }
    }
    if ( (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)++v9 < this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookService,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookService,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,1>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>::IServiceProvider::IUnknown::__vftable )
      continue;
    break;
  }
  p_parrayT = v26;
LABEL_41:
  LeaveCriticalSection((LPCRITICAL_SECTION)p_parrayT);
  return 0LL;
}
