/*
 * XREFs of ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1800EE000
 * Callers:
 *     ?_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z @ 0x1800EE2A0 (-_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z.c)
 *     ?ItemAdded@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18031FC20 (-ItemAdded@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180066620 (-IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE730 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@.c)
 *     ?GetApplicationView@SwitchItem@@UEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x1800EEBD0 (-GetApplicationView@SwitchItem@@UEAA-AV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SwitchItemFilteredCollection::_ItemMeetsFilterCriteria(
        SwitchItemFilteredCollection *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pItem)
{
  IObservableItem_vtbl *v2; // rax
  bool v5; // di
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  int Interface; // eax
  Microsoft::WRL::ComPtr<IApplicationView> *(__fastcall *GetApplicationView)(ISwitchItemInternal *, Microsoft::WRL::ComPtr<IApplicationView> *); // rax
  CVirtualDesktop *v9; // rcx
  __int64 (__fastcall *IsViewVisible)(CVirtualDesktop *, IApplicationView *, int *); // rax
  int v11; // eax
  wchar_t *pszStringData; // rax
  IApplicationView *v13; // rcx
  ISwitchItemInternal *v14; // rcx
  IApplicationView *ptr; // rbx
  wchar_t *v17; // rbx
  ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *v18; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> fVisible; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemInternal> spSwitchItem; // [rsp+78h] [rbp+48h] BYREF

  v2 = (IObservableItem_vtbl *)pItem->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,0,1>::ObservableItem::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObservableItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObservableItem,Microsoft::WRL::Details::Nil>,1,0>::IObservableItem::IUnknown::__vftable;
  spSwitchItem.ptr_ = 0LL;
  v5 = 0;
  QueryInterface = v2->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  pItem,
                  &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
                  (void **)&spSwitchItem.ptr_);
  else
    Interface = QueryInterface(pItem, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, (void **)&spSwitchItem.ptr_);
  if ( Interface < 0 )
    goto LABEL_16;
  GetApplicationView = spSwitchItem.ptr_->GetApplicationView;
  if ( (char *)GetApplicationView == (char *)SwitchItem::GetApplicationView )
    SwitchItem::GetApplicationView((SwitchItem *)spSwitchItem.ptr_, &spAppView);
  else
    GetApplicationView(spSwitchItem.ptr_, &spAppView);
  v5 = 1;
  if ( !this->_spMonitorFilter.ptr_ )
    goto LABEL_7;
  ptr = spAppView.ptr_;
  fVisible.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&fVisible);
  if ( ptr->GetMonitor(ptr, (IImmersiveMonitor **)&fVisible) >= 0 )
    v5 = SHIsSameObject_4(fVisible.ptr_, this->_spMonitorFilter.ptr_) != 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&fVisible);
  if ( v5 )
  {
LABEL_7:
    v9 = (CVirtualDesktop *)this->_spVDFilter.ptr_;
    if ( v9 )
    {
      IsViewVisible = (__int64 (__fastcall *)(CVirtualDesktop *, IApplicationView *, int *))v9->IsViewVisible;
      if ( IsViewVisible == CVirtualDesktop::IsViewVisible )
        v11 = CVirtualDesktop::IsViewVisible(v9, spAppView.ptr_, (int *)&fVisible);
      else
        v11 = IsViewVisible(v9, spAppView.ptr_, (int *)&fVisible);
      if ( v11 >= 0 && LODWORD(fVisible.ptr_) )
      {
        v5 = 1;
LABEL_13:
        pszStringData = this->_spszTitleFilter._pszStringData;
        if ( pszStringData && *pszStringData )
        {
          v17 = this->_spszTitleFilter._pszStringData;
          v18 = pItem->GetTitle(pItem);
          v5 = FindStringOrdinal(0x400000u, v18->_pProp._pszStringData, -1, v17, -1, 1) >= 0;
        }
        goto LABEL_14;
      }
      v5 = 0;
    }
    if ( v5 )
      goto LABEL_13;
  }
LABEL_14:
  v13 = spAppView.ptr_;
  if ( spAppView.ptr_ )
  {
    spAppView.ptr_ = 0LL;
    v13->Release(v13);
  }
LABEL_16:
  v14 = spSwitchItem.ptr_;
  if ( spSwitchItem.ptr_ )
  {
    spSwitchItem.ptr_ = 0LL;
    v14->Release(v14);
  }
  return v5;
}
