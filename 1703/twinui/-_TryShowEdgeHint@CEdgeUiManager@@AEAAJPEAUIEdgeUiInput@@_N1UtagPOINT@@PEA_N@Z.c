/*
 * XREFs of ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x180009388
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180009100 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1802507A0 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x180008E4C (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180009484 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetHint@CEdgeUiInput@@UEAAJPEAPEAUIEdgeUiHint@@@Z @ 0x180009DD0 (-GetHint@CEdgeUiInput@@UEAAJPEAPEAUIEdgeUiHint@@@Z.c)
 *     SHIsSameObject @ 0x18000AE84 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180043864 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetAsInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAJ@Z @ 0x18024F604 (--$GetAsInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x18024FE40 (-GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_TryShowEdgeHint(
        CEdgeUiManager *this,
        IEdgeUiInput *pEdgeInput,
        bool fFromHint,
        bool ptLocation,
        tagPOINT fHintShown,
        IEdgeUiHint *index)
{
  IEdgeUiHint *v6; // r15
  bool v7; // si
  HRESULT (__fastcall *GetHint)(IEdgeUiInput *, IEdgeUiHint **); // rax
  int Hint; // eax
  int v12; // eax
  _BOOL8 v13; // r9
  bool v14; // bl
  unsigned int v15; // ebx
  HWND v17; // rax
  int Service; // eax
  unsigned int v19; // edx
  IImmersiveApplication *ptr; // rbx
  HRESULT v21; // eax
  HRESULT v22; // eax
  HRESULT v23; // eax
  IEdgeUiHint *v24; // rbx
  Microsoft::WRL::ComPtr<IEdgeUiHint> spEdgeHint; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiInvocation> spEdgeUiInvocation; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> propStore; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IFullScreenManager> spFullScreenManager; // [rsp+50h] [rbp-30h] BYREF
  CPropertyStoreHelper propStoreHelper; // [rsp+58h] [rbp-28h] BYREF
  _tagpropertykey v31; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]
  int propertyValue; // [rsp+C0h] [rbp+40h] BYREF
  int fFullScreen; // [rsp+C8h] [rbp+48h] BYREF

  LOBYTE(fFullScreen) = ptLocation;
  v6 = index;
  v7 = 0;
  spApp.ptr_ = 0LL;
  LOBYTE(index->__vftable) = 0;
  if ( fFromHint )
    goto LABEL_2;
  v17 = pEdgeInput->GetListenerHwnd(pEdgeInput);
  ClientToScreen(v17, &fHintShown);
  spFullScreenManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              (const GUID *const)&SID_FullScreenManager,
              &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
              (void **)&spFullScreenManager.ptr_);
  v15 = Service;
  if ( Service < 0 )
  {
    v19 = 619;
LABEL_19:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      Service);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  Service = CEdgeUiManager::GetTargetApplicationFromPoint(
              (CEdgeUiManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,1>,
              fHintShown,
              1,
              &spApp.ptr_);
  v15 = Service;
  if ( Service != -2147023728 )
  {
    if ( Service < 0 )
    {
      v19 = 625;
      goto LABEL_19;
    }
    Service = spFullScreenManager.ptr_->IsFullScreen(spFullScreenManager.ptr_, spApp.ptr_, &fFullScreen);
    v15 = Service;
    if ( Service < 0 )
    {
      v19 = 630;
      goto LABEL_19;
    }
    if ( fFullScreen )
    {
      propStore.ptr_ = 0LL;
      ptr = spApp.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
      v21 = ptr->OpenPropertyStore(
              ptr,
              IAGPS_DEFAULT,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              (void **)&propStore.ptr_);
      v15 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x27Cu,
          "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
          v21);
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
        goto LABEL_28;
      }
      CPropertyStoreHelper::CPropertyStoreHelper(&propStoreHelper, propStore.ptr_);
      v31 = PKEY_ImmersiveApplication_FullScreenSystemOverlayMode;
      if ( CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(&propStoreHelper, &v31, &propertyValue) >= 0
        && propertyValue == 1 )
      {
        v7 = 1;
        v22 = pEdgeInput->GetAssignedEdge(pEdgeInput, (EDGEUI_INDEX *)&index);
        v15 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x288u,
            "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
            v22);
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&propStoreHelper);
          goto LABEL_27;
        }
        spEdgeUiInvocation.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUiInvocation);
        spEdgeUiInvocation.ptr_ = 0LL;
        if ( CEdgeUiManager::_AcquireInvokerForComponent(
               this,
               s_rgComponentMapForMouse[(int)index],
               &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
               (void **)&spEdgeUiInvocation.ptr_) >= 0 )
          v7 = spEdgeUiInvocation.ptr_->IsSystemUiVisible(spEdgeUiInvocation.ptr_) == 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUiInvocation);
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&propStoreHelper);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
LABEL_2:
  spEdgeHint.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spEdgeHint);
  GetHint = pEdgeInput->GetHint;
  if ( (char *)GetHint == (char *)CEdgeUiInput::GetHint )
    Hint = CEdgeUiInput::GetHint((CEdgeUiInput *)pEdgeInput, &spEdgeHint.ptr_);
  else
    Hint = GetHint(pEdgeInput, &spEdgeHint.ptr_);
  if ( Hint < 0 )
  {
    v7 = 0;
  }
  else
  {
    v12 = SHIsSameObject(this->_spCurrentHint.ptr_, spEdgeHint.ptr_);
    v14 = v12 == 0;
    if ( this->_spCurrentHint.ptr_ && (!v7 || !v12) )
      CEdgeUiManager::_HideHint(this, 0LL);
    if ( v7 && v14 )
    {
      LOBYTE(v13) = 1;
      v23 = spEdgeHint.ptr_->ShowForApp(spEdgeHint.ptr_, this->_spunkSite.ptr_, spApp.ptr_, v13);
      v15 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2AFu,
          "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
          v23);
        goto LABEL_8;
      }
      v24 = spEdgeHint.ptr_;
      if ( this->_spCurrentHint.ptr_ != spEdgeHint.ptr_ )
      {
        index = spEdgeHint.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&index);
        index = this->_spCurrentHint.ptr_;
        this->_spCurrentHint.ptr_ = v24;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&index);
      }
    }
  }
  LOBYTE(v6->__vftable) = v7;
  v15 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spEdgeHint);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  return v15;
}
