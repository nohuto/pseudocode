/*
 * XREFs of ?_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x18031F2D4
 * Callers:
 *     ?OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800F20A0 (-OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FindExistingItem@SwitchItemCollection@@AEAA?AV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@PEAUIApplicationView@@@Z @ 0x1800F1D14 (-_FindExistingItem@SwitchItemCollection@@AEAA-AV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@PEAUI.c)
 *     ?InternalRelease@?$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F26E8 (-InternalRelease@-$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$ObservableProperty@PEAUHWND__@@@@QEAAAEBQEAUHWND__@@AEBQEAU1@@Z @ 0x18018AA70 (--4-$ObservableProperty@PEAUHWND__@@@@QEAAAEBQEAUHWND__@@AEBQEAU1@@Z.c)
 */

__int64 __fastcall SwitchItemCollection::_UpdateThumbnailWindow(SwitchItemCollection *this, IApplicationView *pView)
{
  IObservableItem *ptr; // rbx
  unsigned int v4; // ebx
  HRESULT v5; // eax
  unsigned int v6; // edx
  ObservableProperty<HWND__ *> *v7; // rax
  HWND__ *hwndThumbnail[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ISwitchItem> spSwitchItem; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IObservableItem> spExisting; // [rsp+58h] [rbp+20h] BYREF

  SwitchItemCollection::_FindExistingItem(this, &spExisting, pView);
  ptr = spExisting.ptr_;
  if ( spExisting.ptr_ )
  {
    spSwitchItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSwitchItem);
    v5 = ptr->QueryInterface(ptr, &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc, (void **)&spSwitchItem.ptr_);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = pView->GetThumbnailWindow(pView, hwndThumbnail);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v7 = spSwitchItem.ptr_->GetWindowForThumbnail(spSwitchItem.ptr_);
        ObservableProperty<HWND__ *>::operator=(v7, hwndThumbnail);
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 208;
    }
    else
    {
      v6 = 205;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      v5);
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSwitchItem);
    goto LABEL_10;
  }
  v4 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xCAu,
    "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
    -2147418113);
LABEL_10:
  Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease(&spExisting);
  return v4;
}
