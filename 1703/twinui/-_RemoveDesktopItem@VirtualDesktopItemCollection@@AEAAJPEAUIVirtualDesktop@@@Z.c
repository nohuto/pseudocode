/*
 * XREFs of ?_RemoveDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@@Z @ 0x18031F7E0
 * Callers:
 *     ?VirtualDesktopDestroyed@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18031F6E0 (-VirtualDesktopDestroyed@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIVirtualDesktopItemInternal@@@?$ComPtr@UIObservableItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopItemInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x18031F448 (--$As@UIVirtualDesktopItemInternal@@@-$ComPtr@UIObservableItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?_RemoveItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x180327028 (-_RemoveItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observ.c)
 */

__int64 __fastcall VirtualDesktopItemCollection::_RemoveDesktopItem(
        VirtualDesktopItemCollection *this,
        IVirtualDesktop *pDesktop)
{
  Microsoft::WRL::ComPtr<IObservableItem> *parray; // rdi
  Microsoft::WRL::ComPtr<IObservableItem> *v5; // rbp
  HRESULT v6; // eax
  unsigned int v7; // ebx
  IVirtualDesktop *ptr; // rbx
  HRESULT v10; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IVirtualDesktopItemInternal> spVirtualDesktopItemInternal; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> v13; // [rsp+50h] [rbp+18h] BYREF

  parray = this->_rgItems._parray;
  v5 = &parray[this->_rgItems._celem];
  while ( 1 )
  {
    if ( parray == v5 )
      return 2147942487LL;
    spVirtualDesktopItemInternal.ptr_ = 0LL;
    v6 = Microsoft::WRL::ComPtr<IObservableItem>::As<IVirtualDesktopItemInternal>(
           parray,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopItemInternal> >)&spVirtualDesktopItemInternal);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5Fu,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
        v6);
      goto LABEL_10;
    }
    ptr = spVirtualDesktopItemInternal.ptr_->GetVirtualDesktop(spVirtualDesktopItemInternal.ptr_, &v13)->ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v13);
    if ( ptr == pDesktop )
      break;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVirtualDesktopItemInternal);
    ++parray;
  }
  v10 = ObservableObjectArray::_RemoveItem(this, parray, ItemRemoved);
  v7 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x62u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
      v10);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVirtualDesktopItemInternal);
  return v7;
}
