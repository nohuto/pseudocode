/*
 * XREFs of ?CurrentVirtualDesktopChanged@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802F2480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z @ 0x1800BD9A8 (--4-$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z.c)
 *     SHIsSameObject_2 @ 0x1800BD9E8 (SHIsSameObject_2.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIVirtualDesktopItemInternal@@@?$ComPtr@UIObservableItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopItemInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F23F8 (--$As@UIVirtualDesktopItemInternal@@@-$ComPtr@UIObservableItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 */

__int64 __fastcall VirtualDesktopItemCollection::CurrentVirtualDesktopChanged(
        VirtualDesktopItemCollection *this,
        IVirtualDesktop *pDesktopOld,
        IVirtualDesktop *pDesktopNew)
{
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rdi
  Microsoft::WRL::ComPtr<IGITCookieObject> *v6; // rsi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<IVirtualDesktop> *v9; // rax
  int v10; // ebx
  IVirtualDesktopItemInternal_vtbl *v11; // rax
  IUnknown **v12; // rax
  int v13; // ebx
  ObservableProperty<bool> *v14; // rax
  Microsoft::WRL::ComPtr<IVirtualDesktop> v16; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> v17; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+28h]
  bool other; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopItemInternal> spVirtualDesktopItemInternal; // [rsp+78h] [rbp+48h] BYREF

  parray = this[-1]._eventListeners._rgspCallbacks._parray;
  v6 = &parray[this[-1]._eventListeners._rgspCallbacks._celem];
  while ( 1 )
  {
    if ( parray == v6 )
      return 0LL;
    spVirtualDesktopItemInternal.ptr_ = 0LL;
    v7 = Microsoft::WRL::ComPtr<IObservableItem>::As<IVirtualDesktopItemInternal>(
           (Microsoft::WRL::ComPtr<IObservableItem> *)parray,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopItemInternal> >)&spVirtualDesktopItemInternal);
    v8 = v7;
    if ( v7 < 0 )
      break;
    v9 = spVirtualDesktopItemInternal.ptr_->GetVirtualDesktop(spVirtualDesktopItemInternal.ptr_, &v16);
    v10 = SHIsSameObject_2(v9->ptr_, pDesktopOld);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v16);
    v11 = spVirtualDesktopItemInternal.ptr_->__vftable;
    if ( v10 )
    {
      other = 0;
    }
    else
    {
      v12 = (IUnknown **)v11->GetVirtualDesktop(spVirtualDesktopItemInternal.ptr_, &v17);
      v13 = SHIsSameObject_2(*v12, pDesktopNew);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v17);
      if ( !v13 )
        goto LABEL_8;
      other = 1;
      v11 = spVirtualDesktopItemInternal.ptr_->__vftable;
    }
    v14 = (ObservableProperty<bool> *)((__int64 (*)(void))v11->GetIsActive)();
    ObservableProperty<bool>::operator=(v14, &other);
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVirtualDesktopItemInternal);
    ++parray;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x8Cu,
    "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
    v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVirtualDesktopItemInternal);
  return v8;
}
