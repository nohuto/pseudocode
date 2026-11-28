/*
 * XREFs of ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800F20CC
 * Callers:
 *     ?_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z @ 0x1800F1E34 (-_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z.c)
 *     ?OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800F20A0 (-OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18031F230 (-_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800368CC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaski.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x180043CE0 (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x18004BB24 (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18004BC50 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800DCC08 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z @ 0x1800ED890 (-_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObserva.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EE6C0 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@U-$Inte.c)
 *     ?CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2420 (-CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsApplicationViewHolographic@HolographicViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1800F266C (-IsApplicationViewHolographic@HolographicViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemCollection::_AddViewItem(SwitchItemCollection *this, IApplicationView *pView)
{
  IApplicationView_vtbl *v2; // rax
  HRESULT v5; // eax
  bool v6; // cl
  HRESULT v7; // ebx
  const char *v8; // r9
  SwitchItemFactory *v9; // rcx
  HRESULT (__fastcall *CreateSwitchItem)(ISwitchItemFactory *, IApplicationView *, const _GUID *, void **); // rax
  HRESULT SwitchItem; // eax
  IMalloc *v12; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IObservableItem> *v14; // rdx
  IObservableItem *v15; // rcx
  HRESULT v16; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v17; // rcx
  void (*Release)(void); // rax
  IWinRTApplicationView *v19; // rcx
  IWinRTApplicationView *ptr; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+50h] [rbp-39h] BYREF
  int fRunning; // [rsp+58h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IObservableItem> spItem; // [rsp+60h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+68h] [rbp-21h] BYREF
  int fShow; // [rsp+70h] [rbp-19h] BYREF
  wil_details_RecordUsageResult result; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v28[2]; // [rsp+90h] [rbp+7h] BYREF
  int v29; // [rsp+A0h] [rbp+17h]
  wil_details_RecordUsageResult v30; // [rsp+A8h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  v2 = pView->__vftable;
  spWinRTView.ptr_ = 0LL;
  if ( v2->QueryInterface(pView, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&spWinRTView.ptr_) >= 0 )
  {
    ptr = spWinRTView.ptr_;
    spApp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    if ( ptr->GetApplication(ptr, &spApp.ptr_) < 0
      || (unsigned int)ImmersiveApplicationLayout::IsDesktopApp(spApp.ptr_)
      || spApp.ptr_->IsRunning(spApp.ptr_, &fRunning) < 0
      || !fRunning )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
      goto LABEL_32;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  }
  v5 = pView->GetShowInSwitchers(pView, &fShow);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x96u,
      "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      v5);
    goto LABEL_27;
  }
  if ( !fShow )
    goto LABEL_32;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetCachedFeatureEnabledState(v6);
  BYTE4(v28[0]) = 3;
  LODWORD(spApp.ptr_) = 0;
  LODWORD(v28[0]) = 0;
  WORD2(spApp.ptr_) = WORD2(v28[0]);
  fRunning = 3;
  v30 = *wil_details_RecordUsageInPropertyCache(
           &result,
           &`wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetFeaturePropertyCache'::`2'::data,
           wil_details_ServiceReportingKind_DeviceUsage,
           0,
           1u);
  if ( g_wil_details_recordFeatureUsage )
  {
    if ( (char *)g_wil_details_recordFeatureUsage == (char *)wil::details::RecordFeatureUsageCallback )
      wil::details::RecordFeatureUsageCallback(
        0x8D7497u,
        &`wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetFeaturePropertyCache'::`2'::data,
        &v30,
        v8);
    else
      g_wil_details_recordFeatureUsage(
        0x8D7497u,
        &`wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetFeaturePropertyCache'::`2'::data,
        &v30);
    if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0x20 )
    {
      v28[0] = 0LL;
      v29 = 0;
      v28[1] = 2LL;
      g_wil_details_recordFeatureUsage(9270423u, 0LL, (wil_details_RecordUsageResult *)v28);
    }
  }
  if ( !v30.ignoredUse && g_wil_details_pfnFeatureLoggingHook )
    g_wil_details_pfnFeatureLoggingHook(
      0x8D7497u,
      (const FEATURE_LOGGED_TRAITS *)&spApp,
      0LL,
      1,
      (const wil_ReportingKind *)&fRunning,
      0LL,
      0,
      1uLL);
  if ( HolographicViewHelpers::IsApplicationViewHolographic(pView) )
  {
LABEL_32:
    v7 = 0;
    goto LABEL_27;
  }
  v9 = (SwitchItemFactory *)this->_spSwitchItemFactory.ptr_;
  spItem.ptr_ = 0LL;
  CreateSwitchItem = v9->CreateSwitchItem;
  if ( (char *)CreateSwitchItem == (char *)SwitchItemFactory::CreateSwitchItem )
    SwitchItem = SwitchItemFactory::CreateSwitchItem(
                   v9,
                   pView,
                   &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27,
                   (void **)&spItem.ptr_);
  else
    SwitchItem = CreateSwitchItem(v9, pView, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&spItem.ptr_);
  v7 = SwitchItem;
  if ( SwitchItem < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xACu,
      "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      SwitchItem);
  }
  else
  {
    celem = this->_rgItems._celem;
    if ( celem == this->_rgItems._celemCapacity
      && (v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
                 (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&this->_rgItems,
                 celem + 1,
                 v12),
          v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2Eu,
        "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
        v7);
    }
    else
    {
      v14 = &this->_rgItems._parray[this->_rgItems._celem++];
      if ( v14 )
      {
        v15 = spItem.ptr_;
        v14->ptr_ = spItem.ptr_;
        if ( v15 )
          v15->AddRef(v15);
      }
      v16 = ObservableObjectArray::_FireNotification(
              this,
               IVirtualDesktopNotification::`vcall'{24,{flat}},
              ItemAdded,
              spItem.ptr_);
      v7 = v16;
      if ( v16 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x2Fu,
          "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
          v16);
    }
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xADu,
        "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
        v7);
  }
  v17 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spItem.ptr_;
  if ( spItem.ptr_ )
  {
    spItem.ptr_ = 0LL;
    Release = (void (*)(void))v17->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v17);
    else
      Release();
  }
LABEL_27:
  v19 = spWinRTView.ptr_;
  if ( spWinRTView.ptr_ )
  {
    spWinRTView.ptr_ = 0LL;
    v19->Release(v19);
  }
  return (unsigned int)v7;
}
