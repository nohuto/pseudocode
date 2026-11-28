/*
 * XREFs of ?_FindExistingItem@SwitchItemCollection@@AEAA?AV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@PEAUIApplicationView@@@Z @ 0x1800F1D14
 * Callers:
 *     ?GetItemForView@SwitchItemCollection@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2020 (-GetItemForView@SwitchItemCollection@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x18031F1BC (-_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18031F230 (-_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x18031F2D4 (-_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE730 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@.c)
 *     ?GetApplicationView@SwitchItem@@UEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x1800EEBD0 (-GetApplicationView@SwitchItem@@UEAA-AV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F26E8 (-InternalRelease@-$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IObservableItem> *__fastcall SwitchItemCollection::_FindExistingItem(
        SwitchItemCollection *this,
        Microsoft::WRL::ComPtr<IObservableItem> *result,
        IApplicationView *pView)
{
  int v3; // esi
  Microsoft::WRL::ComPtr<IObservableItem> *parray; // rbx
  Microsoft::WRL::ComPtr<IObservableItem> *v7; // r15
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **); // rax
  int Interface; // eax
  Microsoft::WRL::ComPtr<IApplicationView> *(__fastcall *GetApplicationView)(ISwitchItemInternal *, Microsoft::WRL::ComPtr<IApplicationView> *); // rax
  Microsoft::WRL::ComPtr<IApplicationView> *v12; // rax
  bool v13; // r14
  IApplicationView *v14; // rbx
  Microsoft::WRL::ComPtr<ISwitchItemInternal> spSwitchItemInternal; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> resulta; // [rsp+58h] [rbp+38h] BYREF

  v3 = 0;
  LODWORD(spSwitchItemInternal.ptr_) = 0;
  result->ptr_ = 0LL;
  parray = this->_rgItems._parray;
  v7 = &parray[this->_rgItems._celem];
  while ( parray != v7 )
  {
    spSwitchItemInternal.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItemInternal);
    ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)parray->ptr_;
    QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **))parray->ptr_->QueryInterface;
    if ( QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    ptr,
                    &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
                    (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&spSwitchItemInternal);
    else
      Interface = QueryInterface(
                    ptr,
                    &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
                    (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&spSwitchItemInternal);
    v13 = 0;
    if ( Interface >= 0 )
    {
      v3 |= 1u;
      GetApplicationView = spSwitchItemInternal.ptr_->GetApplicationView;
      v12 = (char *)GetApplicationView == (char *)SwitchItem::GetApplicationView
          ? SwitchItem::GetApplicationView((SwitchItem *)spSwitchItemInternal.ptr_, &resulta)
          : GetApplicationView(spSwitchItemInternal.ptr_, &resulta);
      if ( v12->ptr_ == pView )
        v13 = 1;
    }
    if ( (v3 & 1) != 0 )
    {
      v3 &= ~1u;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&resulta);
    }
    if ( v13 )
    {
      v14 = (IApplicationView *)parray->ptr_;
      if ( (IApplicationView *)result->ptr_ != v14 )
      {
        resulta.ptr_ = v14;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&resulta);
        resulta.ptr_ = (IApplicationView *)result->ptr_;
        result->ptr_ = (IObservableItem *)v14;
        Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease((Microsoft::WRL::ComPtr<IObservableItem> *)&resulta);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItemInternal);
      return result;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItemInternal);
    ++parray;
  }
  return result;
}
