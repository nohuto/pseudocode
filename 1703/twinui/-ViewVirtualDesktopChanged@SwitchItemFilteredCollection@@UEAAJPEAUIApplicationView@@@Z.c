/*
 * XREFs of ?ViewVirtualDesktopChanged@SwitchItemFilteredCollection@@UEAAJPEAUIApplicationView@@@Z @ 0x1803201E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z @ 0x1800EE2A0 (-_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F26E8 (-InternalRelease@-$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::ViewVirtualDesktopChanged(
        SwitchItemFilteredCollection *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pView)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v7; // edi
  Microsoft::WRL::ComPtr<IObservableItem> *parrayT; // rbx
  HRESULT v9; // eax
  HRESULT v10; // eax
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int cParentItems; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemInternal> spSwitchItem; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IObservableItem> spItem; // [rsp+88h] [rbp+48h] BYREF

  v4 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IObservableItem> *, unsigned int *))this->_rgItems._parrayT->ptr_[3].__vftable)(
         this->_rgItems._parrayT,
         &cParentItems);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xE8u,
      "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      v4);
    return v5;
  }
  v7 = 0;
  if ( cParentItems )
  {
    while ( 1 )
    {
      spSwitchItem.ptr_ = 0LL;
      parrayT = this->_rgItems._parrayT;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItem);
      v9 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IObservableItem> *, _QWORD, GUID *, Microsoft::WRL::ComPtr<ISwitchItemInternal> *))parrayT->ptr_[4].__vftable)(
             parrayT,
             v7,
             &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
             &spSwitchItem);
      v5 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xECu,
          "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
          v9);
        goto LABEL_16;
      }
      spSwitchItem.ptr_->GetApplicationView(spSwitchItem.ptr_, &spView);
      if ( (unsigned int)SHIsSameObject_4(
                           pView,
                           (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spView.ptr_) )
        break;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItem);
      if ( ++v7 >= cParentItems )
        return 0LL;
    }
    spItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease(&spItem);
    v10 = spSwitchItem.ptr_->QueryInterface(
            spSwitchItem.ptr_,
            &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27,
            (void **)&spItem);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v10 = SwitchItemFilteredCollection::_ApplyFilterToItem(
              (SwitchItemFilteredCollection *)((char *)this - 152),
              (IAppLayoutItem *)spItem.ptr_,
              SHIDWORD(this->_beginEndEventListeners._spGIT.ptr_) > 0);
      v5 = v10;
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease(&spItem);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItem);
        return 0LL;
      }
      v11 = 242;
    }
    else
    {
      v11 = 241;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      v10);
    Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease(&spItem);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItem);
    return v5;
  }
  return 0LL;
}
