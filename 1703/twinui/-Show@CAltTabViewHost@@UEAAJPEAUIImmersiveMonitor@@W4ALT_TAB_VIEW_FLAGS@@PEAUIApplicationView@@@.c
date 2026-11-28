/*
 * XREFs of ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x1800D51E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180084BA0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092048 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x18009F718 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1ShowAltTab@MultitaskingViewTelemetry@@QEAA@XZ @ 0x1800D2074 (--1ShowAltTab@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ShowAltTab@MultitaskingViewTelemetry@@QEAAXXZ @ 0x1800D209C (-StartActivity@ShowAltTab@MultitaskingViewTelemetry@@QEAAXXZ.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x1800D3C20 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 *     ?ViewShown@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800D3EC0 (-ViewShown@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     EventRegistrationHelpers::EventListener_IImmersiveMonitorNotificationService_IImmersiveMonitorNotification__anonymous_namespace_::MonitorEventRegistration_::Register @ 0x1800D4484 (EventRegistrationHelpers--EventListener_IImmersiveMonitorNotificationService_IImmer_ea_1800D4484.c)
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x1800D7560 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
 *     ?NavigateToItem@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@PEAUIUnknown@@@Z @ 0x1800D7660 (-NavigateToItem@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@PEAUIUnknown@@@Z.c)
 *     ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x1800D7790 (-Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z.c)
 *     ?SetActive@CMultitaskingViewFrame@@UEAAJXZ @ 0x1800D7990 (-SetActive@CMultitaskingViewFrame@@UEAAJXZ.c)
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D7A00 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 *     ?GetSwitchItemCollection@MultitaskingData@@UEAA?AV?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@XZ @ 0x1800F14A0 (-GetSwitchItemCollection@MultitaskingData@@UEAA-AV-$ComPtr@UIObservableObjectArray@@@WRL@Microso.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F19F8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VObservableObjectArray@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UISwitchItemCollection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1B40 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VObservableObjectArray@@U-$InterfaceList@UIAppli.c)
 *     ?GetItemForView@SwitchItemCollection@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2020 (-GetItemForView@SwitchItemCollection@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SwitchToSelectedItemAndDismiss@CAltTabViewHost@@UEAAJXZ @ 0x180317740 (-SwitchToSelectedItemAndDismiss@CAltTabViewHost@@UEAAJXZ.c)
 */

__int64 __fastcall CAltTabViewHost::Show(
        CAltTabViewHost *this,
        IImmersiveMonitor *pMonitor,
        ALT_TAB_VIEW_FLAGS flags,
        IApplicationView *pActiveView)
{
  unsigned __int64 v7; // r13
  HRESULT CurrentApartmentId; // esi
  bool v9; // r8
  char v10; // r14
  int Service; // eax
  HRESULT v12; // ebx
  HRESULT v13; // eax
  IImmersiveMonitor_vtbl *v14; // rax
  __int64 (__fastcall *GetWorkArea)(CImmersiveMonitor *, tagRECT *); // rax
  int WorkArea; // eax
  CMultitaskingViewFrame *ptr; // rcx
  HRESULT (__fastcall *CreateFrame)(IMultitaskingViewFrame *, const Geometry::CRect *, MultitaskingViewZOrder); // rax
  int v19; // eax
  MultitaskingData *v20; // rcx
  Microsoft::WRL::ComPtr<IObservableObjectArray> *(__fastcall *GetSwitchItemCollection)(IMultitaskingData *, Microsoft::WRL::ComPtr<IObservableObjectArray> *); // rax
  Microsoft::WRL::ComPtr<IObservableObjectArray> *SwitchItemCollection; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **v23; // rbx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v24; // rcx
  HRESULT (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  int v27; // ebx
  ISwitchItemCollection *v28; // rbx
  HRESULT (__fastcall *GetItemForView)(ISwitchItemCollection *, IApplicationView *, const _GUID *, void **); // rax
  CMultitaskingViewFrame *v30; // rcx
  HRESULT (__fastcall *NavigateToItem)(IMultitaskingViewFrame *, MultitaskingViewControlFlags, IUnknown *); // rax
  HRESULT v32; // eax
  char v33; // r15
  CMultitaskingViewFrame *v34; // rcx
  __int64 v35; // r8
  HRESULT (__fastcall *Navigate)(CMultitaskingViewFrame *, MultitaskingViewControlFlags, unsigned int); // rax
  CMultitaskingViewFrame *v37; // rcx
  __int64 (*Show)(void); // rax
  int v39; // eax
  CMultitaskingViewFrame *v40; // rcx
  __int64 (*SetActive)(void); // rax
  int v42; // eax
  IMultitaskingViewVisibilityServiceInternal *v43; // rcx
  __int64 viewType; // rdx
  void (__fastcall *ViewShown)(IMultitaskingViewVisibilityServiceInternal *, MULTITASKING_VIEW_TYPES); // rax
  HRESULT v46; // edx
  unsigned int v48; // edx
  unsigned int v49; // edx
  Microsoft::WRL::ComPtr<ISwitchItemCollection> spItemCollection; // [rsp+30h] [rbp-D0h] BYREF
  ALT_TAB_VIEW_FLAGS v51; // [rsp+38h] [rbp-C8h]
  Microsoft::WRL::ComPtr<ISwitchItem> spActiveItem; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IObservableObjectArray> result; // [rsp+48h] [rbp-B8h] BYREF
  Geometry::CRect rcWorkArea; // [rsp+50h] [rbp-B0h] BYREF
  MultitaskingViewTelemetry::ShowAltTab activity; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v51 = flags;
  v7 = (unsigned __int64)&this->CObjectWithThreadUseDetection & -(__int64)(this != 0LL);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v7 + 0x2C)) || *(_DWORD *)(v7 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&spItemCollection);
  if ( CurrentApartmentId < 0 )
    goto LABEL_52;
  if ( LODWORD(spItemCollection.ptr_) != *(_DWORD *)(v7 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v7) ? 0x8001010E : 0;
  else
LABEL_52:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ShowAltTab",
    v9);
  activity.__vftable = (MultitaskingViewTelemetry::ShowAltTab_vtbl *)MultitaskingViewTelemetry::ShowAltTab::`vftable';
  MultitaskingViewTelemetry::ShowAltTab::StartActivity(&activity);
  spItemCollection.ptr_ = 0LL;
  v10 = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItemCollection);
  Service = IUnknown_QueryService(
              pMonitor,
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
              (void **)&spItemCollection.ptr_);
  v12 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x50u,
      "shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h",
      Service);
  }
  else
  {
    v13 = EventRegistrationHelpers::EventListener_IImmersiveMonitorNotificationService_IImmersiveMonitorNotification__anonymous_namespace_::MonitorEventRegistration_::Register(
            &this->_monitorEvents._pHandler,
            (IImmersiveMonitorNotificationService *)spItemCollection.ptr_);
    v12 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x51u, "shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h", v13);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItemCollection);
  if ( v12 < 0 )
  {
    v48 = 165;
  }
  else
  {
    Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(&this->_spMonitor, pMonitor);
    v14 = pMonitor->__vftable;
    *(_QWORD *)&rcWorkArea.left = 0LL;
    *(_QWORD *)&rcWorkArea.right = 0LL;
    GetWorkArea = (__int64 (__fastcall *)(CImmersiveMonitor *, tagRECT *))v14->GetWorkArea;
    if ( GetWorkArea == CImmersiveMonitor::GetWorkArea )
      WorkArea = CImmersiveMonitor::GetWorkArea((CImmersiveMonitor *)pMonitor, &rcWorkArea);
    else
      WorkArea = GetWorkArea((CImmersiveMonitor *)pMonitor, &rcWorkArea);
    v12 = WorkArea;
    if ( WorkArea < 0 )
    {
      v48 = 169;
    }
    else
    {
      ptr = (CMultitaskingViewFrame *)this->_spFrame.ptr_;
      CreateFrame = ptr->CreateFrame;
      if ( (char *)CreateFrame == (char *)CMultitaskingViewFrame::CreateFrame )
        v19 = CMultitaskingViewFrame::CreateFrame(ptr, &rcWorkArea, (MultitaskingViewZOrder)3);
      else
        v19 = CreateFrame(ptr, &rcWorkArea, (MultitaskingViewZOrder)3LL);
      v12 = v19;
      if ( v19 >= 0 )
      {
        spActiveItem.ptr_ = 0LL;
        if ( pActiveView )
        {
          spItemCollection.ptr_ = 0LL;
          v20 = (MultitaskingData *)this->_spMTVData.ptr_;
          GetSwitchItemCollection = v20->GetSwitchItemCollection;
          if ( (char *)GetSwitchItemCollection == (char *)MultitaskingData::GetSwitchItemCollection )
            SwitchItemCollection = MultitaskingData::GetSwitchItemCollection(v20, &result);
          else
            SwitchItemCollection = GetSwitchItemCollection(v20, &result);
          v23 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)SwitchItemCollection;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemCollection);
          v24 = *v23;
          QueryInterface = (HRESULT (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **))(*v23)->QueryInterface;
          if ( QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
            Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                          v24,
                          &GUID_ab2611a6_5a19_4261_a11a_5f77866165e6,
                          (void **)&spItemCollection.ptr_);
          else
            Interface = QueryInterface(v24, &GUID_ab2611a6_5a19_4261_a11a_5f77866165e6, (void **)&spItemCollection.ptr_);
          v27 = Interface;
          if ( Interface < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xB5u,
              "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
              Interface);
          Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&result);
          if ( v27 >= 0 )
          {
            v28 = spItemCollection.ptr_;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spActiveItem);
            GetItemForView = v28->GetItemForView;
            if ( (char *)GetItemForView == (char *)SwitchItemCollection::GetItemForView )
              SwitchItemCollection::GetItemForView(
                (SwitchItemCollection *)v28,
                pActiveView,
                &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc,
                (void **)&spActiveItem.ptr_);
            else
              GetItemForView(v28, pActiveView, &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc, (void **)&spActiveItem.ptr_);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemCollection);
          if ( spActiveItem.ptr_ )
          {
            v30 = (CMultitaskingViewFrame *)this->_spFrame.ptr_;
            NavigateToItem = v30->NavigateToItem;
            if ( (char *)NavigateToItem == (char *)CMultitaskingViewFrame::NavigateToItem )
              v32 = CMultitaskingViewFrame::NavigateToItem(v30, Telemetry, spActiveItem.ptr_);
            else
              v32 = ((__int64 (__fastcall *)(CMultitaskingViewFrame *, __int64))NavigateToItem)(v30, 1LL);
            if ( v32 >= 0 )
            {
              v33 = v51;
              v34 = (CMultitaskingViewFrame *)this->_spFrame.ptr_;
              v35 = (unsigned int)((v51 & 2) != 0) + 5;
              Navigate = (HRESULT (__fastcall *)(CMultitaskingViewFrame *, MultitaskingViewControlFlags, unsigned int))v34->Navigate;
              if ( Navigate == CMultitaskingViewFrame::Navigate )
              {
                CMultitaskingViewFrame::Navigate(v34, Telemetry, v35);
                goto LABEL_29;
              }
LABEL_51:
              Navigate(v34, Telemetry, v35);
LABEL_29:
              v37 = (CMultitaskingViewFrame *)this->_spFrame.ptr_;
              Show = (__int64 (*)(void))v37->Show;
              if ( (char *)Show == (char *)CMultitaskingViewFrame::Show )
                v39 = CMultitaskingViewFrame::Show(v37);
              else
                v39 = Show();
              v12 = v39;
              if ( v39 < 0 )
              {
                v49 = 202;
              }
              else
              {
                v40 = (CMultitaskingViewFrame *)this->_spFrame.ptr_;
                this->_fVisible = 1;
                SetActive = (__int64 (*)(void))v40->SetActive;
                if ( (char *)SetActive == (char *)CMultitaskingViewFrame::SetActive )
                  v42 = CMultitaskingViewFrame::SetActive(v40);
                else
                  v42 = SetActive();
                v12 = v42;
                if ( v42 >= 0 )
                {
                  this->_fSticky = v33 & 1;
                  if ( (v33 & 4) != 0 )
                  {
                    if ( this->_spMTVGestureState.ptr_->IsGestureActive(this->_spMTVGestureState.ptr_) )
                    {
LABEL_37:
                      v43 = this->_spMTVVisibilityService.ptr_;
                      viewType = (unsigned int)this->_viewType;
                      ViewShown = v43->ViewShown;
                      if ( (char *)ViewShown == (char *)MultitaskingViewVisibilityService::ViewShown )
                        MultitaskingViewVisibilityService::ViewShown(
                          (MultitaskingViewVisibilityService *)v43,
                          (MULTITASKING_VIEW_TYPES)viewType);
                      else
                        ViewShown(v43, (MULTITASKING_VIEW_TYPES)viewType);
                      goto LABEL_39;
                    }
                  }
                  else if ( (v33 & 1) != 0 || GetAsyncKeyState(18) < 0 )
                  {
                    goto LABEL_37;
                  }
                  CAltTabViewHost::SwitchToSelectedItemAndDismiss(this);
LABEL_39:
                  v10 = 0;
                  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
                    &activity,
                    v46);
                  v12 = 0;
                  goto LABEL_40;
                }
                v49 = 206;
              }
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                v49,
                "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
                v12);
LABEL_40:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spActiveItem);
              if ( !v10 )
                goto LABEL_41;
              goto LABEL_60;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xBCu,
              "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
              v32);
          }
        }
        v33 = v51;
        v34 = (CMultitaskingViewFrame *)this->_spFrame.ptr_;
        v35 = (unsigned int)((v51 & 2) != 0) + 7;
        Navigate = (HRESULT (__fastcall *)(CMultitaskingViewFrame *, MultitaskingViewControlFlags, unsigned int))v34->Navigate;
        goto LABEL_51;
      }
      v48 = 172;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v48,
    "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
    v12);
LABEL_60:
  CMultitaskingViewHostBase<IAltTabViewHost>::DismissView(this);
LABEL_41:
  MultitaskingViewTelemetry::ShowAltTab::~ShowAltTab(&activity);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v7);
  return (unsigned int)v12;
}
